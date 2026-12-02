#include "simulation/ElementCommon.h"

static int update(UPDATE_FUNC_ARGS);

void Element::Element_WATR()
{
	Identifier = "DEFAULT_PT_WATR";
	Name = "WATR";
	Colour = 0x2030D0_rgb;
	MenuVisible = 1;
	MenuSection = SC_LIQUID;
	Enabled = 1;

	// Slightly higher viscosity and momentum sharing produce calmer, more coherent flow.
	Advection = 0.52f;
	AirDrag = 0.01f * CFDS;
	AirLoss = 0.98f;
	Loss = 0.965f;
	Collision = 0.0f;
	Gravity = 0.1f;
	Diffusion = 0.00f;
	HotAir = 0.000f	* CFDS;
	Falldown = 2;

	Flammable = 0;
	Explosive = 0;
	Meltable = 0;
	Hardness = 20;

	Weight = 30;

	DefaultProperties.temp = R_TEMP - 2.0f + 273.15f;
	HeatConduct = 29;
	Description = ByteString("Água: fluido viscoso simplificado, congela, evapora e dissolve sal.").FromUtf8();

	Properties = TYPE_LIQUID | PROP_CONDUCTS | PROP_LIFE_DEC | PROP_NEUTPASS | PROP_PHOTPASS;

	LowPressure = IPL;
	LowPressureTransition = NT;
	HighPressure = IPH;
	HighPressureTransition = NT;
	LowTemperature = 273.15f;
	LowTemperatureTransition = PT_ICEI; //@ WATR -> ICEI
	HighTemperature = 373.0f;
	HighTemperatureTransition = PT_WTRV; //@ WATR -> WTRV

	Update = &update;
}

static int update(UPDATE_FUNC_ARGS)
{
	// Momentum exchange between neighbouring water cells approximates viscous flow.
	float neighbourVx = 0.0f, neighbourVy = 0.0f;
	int waterNeighbours = 0;
	for (int nrx = -1; nrx <= 1; ++nrx)
	for (int nry = -1; nry <= 1; ++nry)
	{
		if (!nrx && !nry)
			continue;
		int nx = x + nrx, ny = y + nry;
		if (nx < 0 || ny < 0 || nx >= XRES || ny >= YRES)
			continue;
		auto neighbour = pmap[ny][nx];
		if (neighbour && (TYP(neighbour) == PT_WATR || TYP(neighbour) == PT_SLTW))
		{
			auto const &other = parts[ID(neighbour)];
			neighbourVx += other.vx;
			neighbourVy += other.vy;
			++waterNeighbours;
		}
	}
	if (waterNeighbours)
	{
		float share = 0.10f;
		parts[i].vx = parts[i].vx * (1.0f - share) + (neighbourVx / waterNeighbours) * share;
		parts[i].vy = parts[i].vy * (1.0f - share) + (neighbourVy / waterNeighbours) * share;
	}
	else
	{
		parts[i].vx *= 0.995f;
		parts[i].vy *= 0.995f;
	}

	for (auto rx = -1; rx <= 1; rx++)
	{
		for (auto ry = -1; ry <= 1; ry++)
		{
			if (rx || ry)
			{
				auto r = pmap[y+ry][x+rx];
				if (!r)
					continue;
				if (TYP(r)==PT_SAND && std::fabs(parts[i].vx) + std::fabs(parts[i].vy) > 0.65f && sim->rng.chance(1, 350))
				{
					// Sediment suspended in moving water becomes a viscous mud mixture.
					sim->part_change_type(i, x, y, PT_MUDX);
					if (sim->rng.chance(1, 4))
						sim->part_change_type(ID(r), x + rx, y + ry, PT_MUDX);
				}
				else if (TYP(r)==PT_SALT && sim->rng.chance(1, 50))
				{
					//@ WATR + SALT -> SLTW + SALT
					sim->part_change_type(i,x,y,PT_SLTW);
					// on average, convert 3 WATR to SLTW before SALT turns into SLTW
					if (sim->rng.chance(1, 3))
						sim->part_change_type(ID(r),x+rx,y+ry,PT_SLTW);
				}
				else if ((TYP(r)==PT_RBDM||TYP(r)==PT_LRBD) && (sim->legacy_enable||parts[i].temp>(273.15f+12.0f)) && sim->rng.chance(1, 100))
				{
					//@ WATR + RBDM/LRBD -> FIRE + RBDM/LRBD
					sim->part_change_type(i,x,y,PT_FIRE);
					parts[i].life = 4;
					parts[i].ctype = PT_WATR;
				}
				else if (TYP(r)==PT_FIRE && parts[ID(r)].ctype!=PT_WATR)
				{
					sim->kill_part(ID(r));
					if (sim->rng.chance(1, 30))
					{
						sim->kill_part(i);
						return 1;
					}
				}
				else if (TYP(r)==PT_SLTW && sim->rng.chance(1, 2000))
				{
					//@ WATR + SLTW -> 2xSLTW
					sim->part_change_type(i,x,y,PT_SLTW);
				}
				else if (TYP(r)==PT_ROCK && fabs(parts[i].vx)+fabs(parts[i].vy) >= 0.5 && sim->rng.chance(1, 1000)) // ROCK erosion
				{
					//@ WATR + ROCK -> WATR + SAND/STNE
					if (sim->rng.chance(1,3))
						sim->part_change_type(ID(r),x+rx,y+ry,PT_SAND);
					else
						sim->part_change_type(ID(r),x+rx,y+ry,PT_STNE);
				}
			}
		}
	}
	return 0;
}
