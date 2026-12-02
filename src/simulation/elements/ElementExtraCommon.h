#pragma once
#include "simulation/ElementCommon.h"

// Common setup for the expansion's virtual materials. Element IDs are appended
// to the original table, so old save-file element numbers remain unchanged.

// Bonded granular body for the 100 movable object elements. Adjacent cells of
// the same object material establish symmetric spring links, producing a
// deformable 2D rigid-body-like cluster while retaining TPT's collision solver.
inline int GetRigidBond(Particle const &p, int slot)
{
    switch (slot)
    {
    case 0: return p.tmp;
    case 1: return p.tmp2;
    case 2: return p.tmp3;
    default: return p.tmp4;
    }
}

inline void SetRigidBond(Particle &p, int slot, int value)
{
    switch (slot)
    {
    case 0: p.tmp = value; break;
    case 1: p.tmp2 = value; break;
    case 2: p.tmp3 = value; break;
    default: p.tmp4 = value; break;
    }
}

inline int UpdateRigidSolid(UPDATE_FUNC_ARGS);

inline bool IsRigidObjectType(int type)
{
    if (type <= PT_NONE || type >= PT_NUM)
        return false;
    auto const &element = SimulationData::CRef().elements[type];
    return element.MenuSection == SC_OBJECTS && element.Update == &UpdateRigidSolid;
}

inline int UpdateRigidSolid(UPDATE_FUNC_ARGS)
{
    static constexpr int nx[4] = { 1, -1, 0, 0 };
    static constexpr int ny[4] = { 0, 0, 1, -1 };
    auto hasBond = [](Particle const &p, int encoded) {
        for (int slot = 0; slot < 4; ++slot)
            if (GetRigidBond(p, slot) == encoded)
                return true;
        return false;
    };
    auto freeSlot = [](Particle const &p) {
        for (int slot = 0; slot < 4; ++slot)
            if (GetRigidBond(p, slot) == 0)
                return slot;
        return -1;
    };

    // Build bonds only once per pair and keep each link in both particles.
    for (int direction = 0; direction < 4; ++direction)
    {
        int px = x + nx[direction], py = y + ny[direction];
        if (px < 0 || py < 0 || px >= XRES || py >= YRES)
            continue;
        auto packed = pmap[py][px];
        if (!packed)
            continue;
        int other = ID(packed);
        int otherType = TYP(packed);
        if (other < 0 || other >= NPART || other <= i || !IsRigidObjectType(otherType))
            continue;
        int encodedOther = other + 1, encodedSelf = i + 1;
        if (hasBond(parts[i], encodedOther) || hasBond(parts[other], encodedSelf))
            continue;
        int slotA = freeSlot(parts[i]), slotB = freeSlot(parts[other]);
        if (slotA >= 0 && slotB >= 0)
        {
            SetRigidBond(parts[i], slotA, encodedOther);
            SetRigidBond(parts[other], slotB, encodedSelf);
        }
    }

    // Hooke spring + axial damping. Particle collisions and gravity still run
    // in the native solver; the links keep a drawn cluster connected.
    for (int slot = 0; slot < 4; ++slot)
    {
        int encoded = GetRigidBond(parts[i], slot);
        if (!encoded)
            continue;
        int other = encoded - 1;
        if (other < 0 || other >= NPART)
        {
            SetRigidBond(parts[i], slot, 0);
            continue;
        }
        if (other <= i)
            continue;
        if (!IsRigidObjectType(parts[other].type))
        {
            SetRigidBond(parts[i], slot, 0);
            continue;
        }
        float dx = parts[other].x - parts[i].x;
        float dy = parts[other].y - parts[i].y;
        float distance = std::sqrt(dx * dx + dy * dy);
        if (distance < 0.001f || distance > 12.0f)
            continue;
        float nxv = dx / distance, nyv = dy / distance;
        float relative = (parts[other].vx - parts[i].vx) * nxv + (parts[other].vy - parts[i].vy) * nyv;
        // Stronger structural constraint with axial damping. The old 0.08
        // spring let the object stretch and crumble like loose granular matter.
        float force = std::max(-0.9f, std::min(0.9f, (distance - 1.0f) * 0.28f + relative * 0.12f));
        parts[i].vx += force * nxv;
        parts[i].vy += force * nyv;
        parts[other].vx -= force * nxv;
        parts[other].vy -= force * nyv;
    }
    return 0;
}

inline void SetupExtraElement(Element &e, char const *code, char const *displayName, RGB colour,
    int section, unsigned int state, int weight, int hardness, float gravity,
    float advection, float loss, unsigned char conductivity, float temperature,
    char const *description)
{
    e.Identifier = ByteString::Build("DEFAULT_PT_", code);
    e.Name = ByteString(displayName).FromUtf8();
    e.Colour = colour;
    e.MenuVisible = 1;
    e.MenuSection = section;
    e.Enabled = 1;
    e.Advection = advection;
    e.AirDrag = 0.01f * CFDS;
    e.AirLoss = 0.97f;
    e.Loss = loss;
    e.Collision = 0.0f;
    bool rigidObject = section == SC_OBJECTS;
    // Movable object elements are rigid-body cells, not falling powder.
    // Newtonian attraction remains enabled through PROP_ORBITAL_GRAVITY.
    e.Gravity = rigidObject ? 0.0f : gravity;
    e.NewtonianGravity = 1.0f;
    e.Diffusion = (state & TYPE_GAS) ? 0.08f : 0.0f;
    e.HotAir = 0.0f;
    e.Falldown = rigidObject ? 0 : ((state & TYPE_LIQUID) ? 2 : ((state & TYPE_PART) ? 1 : 0));
    e.Flammable = 0;
    e.Explosive = 0;
    e.Meltable = 0;
    e.Hardness = hardness;
    e.Weight = weight;
    e.HeatConduct = conductivity;
    e.HeatCapacity = 1.0f;
    e.DefaultProperties.temp = temperature;
    e.Description = ByteString(description).FromUtf8();
    e.Properties = (rigidObject ? TYPE_SOLID : state) | PROP_ORBITAL_GRAVITY;
    e.LowPressure = IPL;
    e.LowPressureTransition = NT;
    e.HighPressure = IPH;
    e.HighPressureTransition = NT;
    e.LowTemperature = ITL;
    e.LowTemperatureTransition = NT;
    e.HighTemperature = ITH;
    e.HighTemperatureTransition = NT;
}

inline int UpdateBlackHoleExpansion(UPDATE_FUNC_ARGS)
{
    // A compact, deliberately bounded accretion approximation.
    for (int ry = -2; ry <= 2; ++ry)
    for (int rx = -2; rx <= 2; ++rx)
    {
        if (!rx && !ry)
            continue;
        int nx = x + rx, ny = y + ry;
        if (nx < 0 || ny < 0 || nx >= XRES || ny >= YRES)
            continue;
        auto r = pmap[ny][nx];
        if (!r)
            continue;
        int other = ID(r);
        if (other == i || TYP(r) == PT_BHO2 || TYP(r) == PT_DMND || TYP(r) == PT_CLNE)
            continue;
        sim->kill_part(other);
    }
    return 0;
}

inline void CreatePulsarExpansion(ELEMENT_CREATE_FUNC_ARGS)
{
    sim->parts[i].tmp = sim->rng.between(0, 3);
}

inline int UpdatePulsarExpansion(UPDATE_FUNC_ARGS)
{
    if ((sim->currentTick + i) % 24 != 0)
        return 0;
    static constexpr float dx[4] = { 1.0f, 0.0f, -1.0f, 0.0f };
    static constexpr float dy[4] = { 0.0f, 1.0f, 0.0f, -1.0f };
    int dir = parts[i].tmp & 3;
    for (int sign : { -1, 1 })
    {
        int px = x + int(dx[dir] * sign * 2.0f);
        int py = y + int(dy[dir] * sign * 2.0f);
        int photon = sim->create_part(-1, px, py, PT_PHOT);
        if (photon >= 0)
        {
            parts[photon].vx = dx[dir] * sign * 2.8f;
            parts[photon].vy = dy[dir] * sign * 2.8f;
            parts[photon].temp = parts[i].temp;
            parts[photon].ctype = 0x00000F80;
        }
    }
    return 0;
}

inline int UpdateBigBangExpansion(UPDATE_FUNC_ARGS)
{
    // One-shot expanding cloud. It is a visual sandbox event, not a cosmological solver.
    if (parts[i].life)
        return 0;
    parts[i].life = 1;
    for (int n = 0; n < 180; ++n)
    {
        float angle = sim->rng.uniform01() * 6.28318530718f;
        float speed = 0.15f + sim->rng.uniform01() * 2.2f;
        int radius = sim->rng.between(2, 15);
        int px = x + int(std::cos(angle) * radius);
        int py = y + int(std::sin(angle) * radius);
        int particle = sim->create_part(-1, px, py, sim->rng.chance(1, 4) ? PT_GAS : PT_DUST);
        if (particle >= 0)
        {
            parts[particle].vx = std::cos(angle) * speed;
            parts[particle].vy = std::sin(angle) * speed;
            parts[particle].temp = 1800.0f + sim->rng.uniform01() * 2500.0f;
        }
    }
    return 0;
}

inline void CreateGalaxyExpansion(ELEMENT_CREATE_FUNC_ARGS)
{
    sim->parts[i].life = 0;
}

inline int UpdateGalaxyExpansion(UPDATE_FUNC_ARGS)
{
    if (parts[i].life)
        return 0;
    parts[i].life = 1;
    // A small spiral-like seed of stars and interstellar gas.
    for (int n = 0; n < 64; ++n)
    {
        float arm = (n % 2) ? 0.0f : 3.14159265f;
        float radius = 3.0f + float(n) * 0.18f;
        float angle = arm + float(n) * 0.37f;
        int px = x + int(std::cos(angle) * radius);
        int py = y + int(std::sin(angle) * radius * 0.65f);
        int particle = sim->create_part(-1, px, py, n % 4 == 0 ? PT_STRG : PT_GAS);
        if (particle >= 0)
        {
            float tangent = angle + 1.5707963f;
            parts[particle].vx = std::cos(tangent) * 0.35f;
            parts[particle].vy = std::sin(tangent) * 0.35f;
        }
    }
    return 0;
}

inline int UpdateMicrobialLife(UPDATE_FUNC_ARGS)
{
    // Minimal abiogenesis-inspired toy rules: liquid water, a narrow thermal
    // window and consumable nutrient. This is not a claim about all possible life.
    if (parts[i].temp < 273.15f || parts[i].temp > 323.15f)
    {
        sim->kill_part(i);
        return 1;
    }
    bool waterNearby = false;
    bool ate = false;
    for (int ry = -1; ry <= 1; ++ry)
    for (int rx = -1; rx <= 1; ++rx)
    {
        if (!rx && !ry)
            continue;
        int nx = x + rx, ny = y + ry;
        if (nx < 0 || ny < 0 || nx >= XRES || ny >= YRES)
            continue;
        auto r = pmap[ny][nx];
        if (!r)
            continue;
        auto type = TYP(r);
        if (type == PT_WATR || type == PT_SLTW)
            waterNearby = true;
        if (type == PT_NUTR && sim->rng.chance(1, 4))
        {
            sim->kill_part(ID(r));
            ate = true;
            parts[i].ctype = std::min(parts[i].ctype + 1, 1000);
        }
    }
    if (!waterNearby && (sim->currentTick % 90 == 0))
        parts[i].ctype = std::max(0, parts[i].ctype - 1);
    if (ate)
        parts[i].life = 0;
    else if (parts[i].life < 2000000)
        ++parts[i].life;
    if (waterNearby && parts[i].ctype >= 2 && sim->currentTick % 75 == 0)
    {
        int rx = sim->rng.between(-1, 1);
        int ry = sim->rng.between(-1, 1);
        if (rx || ry)
        {
            int child = sim->create_part(-1, x + rx, y + ry, parts[i].type);
            if (child >= 0)
            {
                parts[child].temp = parts[i].temp;
                parts[child].ctype = parts[i].ctype / 2;
                parts[child].vx = float(rx) * 0.25f;
                parts[child].vy = float(ry) * 0.25f;
                parts[i].ctype /= 2;
            }
        }
    }
    // A little self-propelled drift, damped by the surrounding fluid.
    parts[i].vx = parts[i].vx * 0.94f + (sim->rng.uniform01() - 0.5f) * 0.05f;
    parts[i].vy = parts[i].vy * 0.94f + (sim->rng.uniform01() - 0.5f) * 0.05f;
    // Neighboring cells can be arranged into user-shaped multicellular bodies.
    UpdateRigidSolid(sim, i, x, y, surround_space, nt, parts, pmap);
    return 0;
}
