#pragma once
#include "simulation/ElementCommon.h"
#include <cstring>

// Common setup for the expansion's virtual materials. Element IDs are appended
// to the original table, so old save-file element numbers remain unchanged.

// Object particles form elastic multi-material bodies by interacting with
// nearby object-section particles. The spring is evaluated locally for each
// particle: no cross-particle writes and no use of tmp/tmp2/tmp3/tmp4, which
// are shared element state and can be overwritten by other mechanics.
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
    if (!IsRigidObjectType(parts[i].type))
        return 0;

    static constexpr int nx[8] = { 1, -1, 0, 0, 1, 1, -1, -1 };
    static constexpr int ny[8] = { 0, 0, 1, -1, 1, -1, 1, -1 };

    // Elastic cohesion across different object materials. Each particle only
    // changes its own velocity, so the update is safe for parallel simulation.
    for (int direction = 0; direction < 8; ++direction)
    {
        int px = x + nx[direction], py = y + ny[direction];
        if (px < 0 || py < 0 || px >= XRES || py >= YRES)
            continue;

        auto packed = pmap[py][px];
        if (!packed)
            continue;
        int other = ID(packed);
        if (other < 0 || other >= NPART || other == i || !IsRigidObjectType(TYP(packed)))
            continue;

        float dx = parts[other].x - parts[i].x;
        float dy = parts[other].y - parts[i].y;
        float distance = std::sqrt(dx * dx + dy * dy);
        if (distance < 0.001f || distance > 3.0f)
            continue;

        float nxv = dx / distance, nyv = dy / distance;
        float restLength = (nx[direction] && ny[direction]) ? 1.41421356f : 1.0f;
        float relative = (parts[other].vx - parts[i].vx) * nxv + (parts[other].vy - parts[i].vy) * nyv;
        float force = std::max(-0.30f, std::min(0.30f, (distance - restLength) * 0.22f + relative * 0.08f));
        parts[i].vx += force * nxv;
        parts[i].vy += force * nyv;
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

    // These menu entries are one-shot composition seeds: they emit their
    // component particles and remove the seed from the simulation.
    if (std::strcmp(code, "STRO") == 0 || std::strcmp(code, "STRB") == 0 ||
        std::strcmp(code, "STRA") == 0 || std::strcmp(code, "STRF") == 0 ||
        std::strcmp(code, "STRG") == 0 || std::strcmp(code, "STRK") == 0 ||
        std::strcmp(code, "STRM") == 0)
    {
        e.Update = &UpdateStarExpansion;
        e.Create = &CreateStarExpansion;
    }
    else if (std::strcmp(code, "PLAN") == 0)
    {
        e.Update = &UpdatePlanetExpansion;
        e.Create = &CreatePlanetExpansion;
    }
    else if (std::strcmp(code, "MOON") == 0)
    {
        e.Update = &UpdateMoonExpansion;
        e.Create = &CreateMoonExpansion;
    }
    else if (std::strcmp(code, "NEBU") == 0)
    {
        e.Update = &UpdateNebulaExpansion;
        e.Create = &CreateNebulaExpansion;
    }
    else if (std::strcmp(code, "BBNG") == 0)
    {
        e.Update = &UpdateBigBangExpansion;
        e.Create = &CreateBigBangExpansion;
    }
    else if (std::strcmp(code, "BIOC") == 0 || std::strcmp(code, "COLN") == 0)
    {
        e.Update = &UpdateMicrobialLife;
        e.Create = &CreateMicrobialSeed;
    }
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

inline void CreateStarExpansion(ELEMENT_CREATE_FUNC_ARGS)
{
    sim->parts[i].life = 0;
}

inline int UpdateStarExpansion(UPDATE_FUNC_ARGS)
{
    if (parts[i].life)
        return 0;
    int centerX = x, centerY = y;
    int starType = parts[i].type;
    float starTemperature = parts[i].temp;
    int count = 72;
    float size = 8.0f;
    if (starType == PT_STRO) { count = 130; size = 12.0f; }
    else if (starType == PT_STRB) { count = 112; size = 10.5f; }
    else if (starType == PT_STRA) { count = 96; size = 9.5f; }
    else if (starType == PT_STRF) { count = 84; size = 8.5f; }
    else if (starType == PT_STRG) { count = 76; size = 8.0f; }
    else if (starType == PT_STRK) { count = 64; size = 7.0f; }
    else if (starType == PT_STRM) { count = 52; size = 6.0f; }

    // Spectral particles are brush seeds; the actual star is a particle cloud.
    sim->kill_part(i);
    for (int n = 0; n < count; ++n)
    {
        float angle = sim->rng.uniform01() * 6.28318530718f;
        float radius = std::sqrt(sim->rng.uniform01()) * size;
        int px = centerX + int(std::round(std::cos(angle) * radius));
        int py = centerY + int(std::round(std::sin(angle) * radius));
        int type;
        if (radius < size * 0.18f)
            type = PT_PLSM;
        else if (radius < size * 0.58f)
            type = sim->rng.chance(2, 3) ? PT_PLSM : PT_GLOW;
        else
            type = sim->rng.chance(1, 5) ? PT_PHOT : (sim->rng.chance(1, 3) ? PT_GLOW : PT_GAS);
        int particle = sim->create_part(-1, px, py, type);
        if (particle >= 0)
        {
            float fraction = radius / size;
            parts[particle].temp = starTemperature * (1.0f - 0.25f * fraction);
            float speed = 0.08f + 0.32f * fraction;
            parts[particle].vx = -std::sin(angle) * speed;
            parts[particle].vy = std::cos(angle) * speed;
            if (type == PT_PHOT)
                parts[particle].ctype = 0x00000F80;
        }
    }
    return 1;
}

inline void CreatePlanetExpansion(ELEMENT_CREATE_FUNC_ARGS)
{
    sim->parts[i].life = 0;
}

inline int UpdatePlanetExpansion(UPDATE_FUNC_ARGS)
{
    if (parts[i].life)
        return 0;
    int centerX = x, centerY = y;
    sim->kill_part(i);
    constexpr float radius = 10.0f;
    for (int n = 0; n < 260; ++n)
    {
        float angle = sim->rng.uniform01() * 6.28318530718f;
        float r = std::sqrt(sim->rng.uniform01()) * radius;
        int px = centerX + int(std::round(std::cos(angle) * r));
        int py = centerY + int(std::round(std::sin(angle) * r));
        int type;
        if (r < 2.0f)
            type = sim->rng.chance(1, 3) ? PT_LAVA : PT_METL;
        else if (r < 6.0f)
            type = sim->rng.chance(1, 4) ? PT_METL : PT_STNE;
        else if (r > 7.0f && sim->rng.chance(1, 4))
            type = PT_WATR;
        else
            type = PT_STNE;
        int particle = sim->create_part(-1, px, py, type);
        if (particle >= 0)
            parts[particle].temp = type == PT_LAVA ? 1500.0f : 288.0f;
    }
    for (int n = 0; n < 70; ++n)
    {
        float angle = sim->rng.uniform01() * 6.28318530718f;
        float r = radius + sim->rng.uniform01() * 3.0f;
        int px = centerX + int(std::round(std::cos(angle) * r));
        int py = centerY + int(std::round(std::sin(angle) * r));
        int particle = sim->create_part(-1, px, py, PT_GAS);
        if (particle >= 0)
            parts[particle].temp = 240.0f;
    }
    return 1;
}

inline void CreateMoonExpansion(ELEMENT_CREATE_FUNC_ARGS)
{
    sim->parts[i].life = 0;
}

inline int UpdateMoonExpansion(UPDATE_FUNC_ARGS)
{
    if (parts[i].life)
        return 0;
    int centerX = x, centerY = y;
    sim->kill_part(i);
    constexpr float radius = 6.5f;
    for (int n = 0; n < 130; ++n)
    {
        float angle = sim->rng.uniform01() * 6.28318530718f;
        float r = std::sqrt(sim->rng.uniform01()) * radius;
        int px = centerX + int(std::round(std::cos(angle) * r));
        int py = centerY + int(std::round(std::sin(angle) * r));
        int type = r < 1.4f ? PT_METL : (sim->rng.chance(1, 5) ? PT_ICEI : PT_STNE);
        int particle = sim->create_part(-1, px, py, type);
        if (particle >= 0)
            parts[particle].temp = type == PT_ICEI ? 220.0f : 240.0f;
    }
    return 1;
}

inline void CreateNebulaExpansion(ELEMENT_CREATE_FUNC_ARGS)
{
    sim->parts[i].life = 0;
}

inline int UpdateNebulaExpansion(UPDATE_FUNC_ARGS)
{
    if (parts[i].life)
        return 0;
    int centerX = x, centerY = y;
    sim->kill_part(i);
    for (int n = 0; n < 260; ++n)
    {
        float angle = sim->rng.uniform01() * 6.28318530718f;
        float radius = std::sqrt(sim->rng.uniform01()) * 15.0f;
        int px = centerX + int(std::round(std::cos(angle) * radius));
        int py = centerY + int(std::round(std::sin(angle) * radius));
        int type = sim->rng.chance(1, 6) ? PT_PLSM :
            (sim->rng.chance(1, 3) ? PT_DUST : PT_GAS);
        int particle = sim->create_part(-1, px, py, type);
        if (particle >= 0)
            parts[particle].temp = type == PT_PLSM ? 1200.0f : 180.0f;
    }
    return 1;
}

inline void CreateBigBangExpansion(ELEMENT_CREATE_FUNC_ARGS)
{
    sim->parts[i].life = 0;
}

inline int UpdateBigBangExpansion(UPDATE_FUNC_ARGS)
{
    if (parts[i].life)
    {
        // Remove old saved seeds that already expanded in the previous version.
        sim->kill_part(i);
        return 1;
    }
    int centerX = x, centerY = y;
    sim->kill_part(i);
    for (int n = 0; n < 180; ++n)
    {
        float angle = sim->rng.uniform01() * 6.28318530718f;
        float speed = 0.15f + sim->rng.uniform01() * 2.2f;
        int radius = sim->rng.between(2, 15);
        int px = centerX + int(std::cos(angle) * radius);
        int py = centerY + int(std::sin(angle) * radius);
        int particle = sim->create_part(-1, px, py, sim->rng.chance(1, 4) ? PT_GAS : PT_DUST);
        if (particle >= 0)
        {
            parts[particle].vx = std::cos(angle) * speed;
            parts[particle].vy = std::sin(angle) * speed;
            parts[particle].temp = 1800.0f + sim->rng.uniform01() * 2500.0f;
        }
    }
    return 1;
}

inline void CreateGalaxyExpansion(ELEMENT_CREATE_FUNC_ARGS)
{
    sim->parts[i].life = 0;
}

inline int UpdateGalaxyExpansion(UPDATE_FUNC_ARGS)
{
    if (parts[i].life)
        return 0;
    int centerX = x, centerY = y;
    sim->kill_part(i);
    static constexpr int starTypes[7] = { PT_STRO, PT_STRB, PT_STRA, PT_STRF, PT_STRG, PT_STRK, PT_STRM };
    for (int n = 0; n < 28; ++n)
    {
        float arm = (n % 2) ? 0.0f : 3.14159265f;
        float radius = 4.0f + float(n) * 0.62f;
        float angle = arm + float(n) * 0.43f;
        int px = centerX + int(std::cos(angle) * radius);
        int py = centerY + int(std::sin(angle) * radius * 0.65f);
        int particle = sim->create_part(-1, px, py, starTypes[n % 7]);
        if (particle >= 0)
        {
            float tangent = angle + 1.5707963f;
            parts[particle].vx = std::cos(tangent) * 0.22f;
            parts[particle].vy = std::sin(tangent) * 0.22f;
        }
    }
    for (int n = 0; n < 220; ++n)
    {
        float angle = sim->rng.uniform01() * 6.28318530718f;
        float radius = std::sqrt(sim->rng.uniform01()) * 25.0f;
        int px = centerX + int(std::cos(angle) * radius);
        int py = centerY + int(std::sin(angle) * radius * 0.65f);
        int type = sim->rng.chance(1, 4) ? PT_DUST : PT_GAS;
        int particle = sim->create_part(-1, px, py, type);
        if (particle >= 0)
        {
            float tangent = angle + 1.5707963f;
            parts[particle].vx = std::cos(tangent) * 0.12f;
            parts[particle].vy = std::sin(tangent) * 0.12f;
            parts[particle].temp = 120.0f + sim->rng.uniform01() * 300.0f;
        }
    }
    return 1;
}

inline void CreateMicrobialSeed(ELEMENT_CREATE_FUNC_ARGS)
{
    sim->parts[i].tmp = 0;
    sim->parts[i].ctype = 2;
    sim->parts[i].life = 0;
}

inline int UpdateMicrobialLife(UPDATE_FUNC_ARGS)
{
    // The brush creates a colony seed. On its first tick, replace it with
    // multiple independent cells and surrounding water/nutrient particles.
    if (parts[i].tmp == 0)
    {
        int centerX = x, centerY = y;
        int cellType = parts[i].type;
        float cellTemperature = parts[i].temp;
        sim->kill_part(i);
        static constexpr int cellX[8] = { 2, 1, 0, -1, -2, -1, 0, 1 };
        static constexpr int cellY[8] = { 0, 1, 2, 1, 0, -1, -2, -1 };
        for (int n = 0; n < 8; ++n)
        {
            int cell = sim->create_part(-1, centerX + cellX[n], centerY + cellY[n], cellType);
            if (cell >= 0)
            {
                parts[cell].tmp = 1;
                parts[cell].ctype = 3;
                parts[cell].life = 0;
                parts[cell].temp = cellTemperature;
            }
        }
        static constexpr int patchX[8] = { 3, -3, 0, 0, 3, -3, 3, -3 };
        static constexpr int patchY[8] = { 0, 0, 3, -3, 3, 3, -3, -3 };
        for (int n = 0; n < 8; ++n)
            sim->create_part(-1, centerX + patchX[n], centerY + patchY[n], n < 4 ? PT_WATR : PT_NUTR);
        return 1;
    }

    // Individual cells need water, a viable temperature and nutrients.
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
                parts[child].tmp = 1; // cell child, not a fresh colony seed
                parts[child].life = 0;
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
    // Cells remain independent biological particles; object-body cohesion
    // is reserved for the dedicated SC_OBJECTS materials.
    return 0;
}
