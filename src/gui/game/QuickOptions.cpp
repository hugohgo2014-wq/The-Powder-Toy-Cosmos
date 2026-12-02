#include "QuickOptions.h"

#include "GameModel.h"
#include "GameController.h"

#include "simulation/Simulation.h"

SandEffectOption::SandEffectOption(GameModel * m):
QuickOption("P", "Sand effect", m, Toggle)
{

}
bool SandEffectOption::GetToggle()
{
	return m->GetSimulation()->pretty_powder;
}
void SandEffectOption::perform()
{
	m->GetSimulation()->pretty_powder = !m->GetSimulation()->pretty_powder;
}



DrawGravOption::DrawGravOption(GameModel * m):
QuickOption("G", "Draw gravity field \bg(ctrl+g)", m, Toggle)
{

}
bool DrawGravOption::GetToggle()
{
	return m->GetGravityGrid();
}
void DrawGravOption::perform()
{
	m->ShowGravityGrid(!m->GetGravityGrid());
}



DecorationsOption::DecorationsOption(GameModel * m):
QuickOption("D", "Draw decorations \bg(ctrl+b)", m, Toggle)
{

}
bool DecorationsOption::GetToggle()
{
	return m->GetDecoration();
}
void DecorationsOption::perform()
{
	m->SetDecoration(!m->GetDecoration());
}



NGravityOption::NGravityOption(GameModel * m):
QuickOption("N", "Newtonian Gravity \bg(n)", m, Toggle)
{

}
bool NGravityOption::GetToggle()
{
	return m->GetNewtonianGrvity();
}
void NGravityOption::perform()
{
	m->SetNewtonianGravity(!m->GetNewtonianGrvity());
}



AHeatOption::AHeatOption(GameModel * m):
QuickOption("A", "Ambient heat \bg(u)", m, Toggle)
{

}
bool AHeatOption::GetToggle()
{
	return m->GetAHeatEnable();
}
void AHeatOption::perform()
{
	m->SetAHeatEnable(!m->GetAHeatEnable());
}



ConsoleShowOption::ConsoleShowOption(GameModel * m, GameController * c_):
QuickOption("C", "Show Console \bg(~)", m, Toggle)
{
	c = c_;
}
bool ConsoleShowOption::GetToggle()
{
	return 0;
}
void ConsoleShowOption::perform()
{
	c->ShowConsole();
}


static String UniverseModeDescription(int mode)
{
    switch (mode)
    {
    case 0: return "Universo: Leve (fisica basica) - toque para mudar";
    case 1: return "Universo: Intermediario (corpos marcados) - toque para mudar";
    default: return "Universo: Ultra (todos atraem; gravidade ambiente 0) - toque para mudar";
    }
}

UniverseModeOption::UniverseModeOption(GameModel *m):
QuickOption("U", UniverseModeDescription(m->GetSimulation()->universeMode), m, Toggle)
{
}
bool UniverseModeOption::GetToggle()
{
    return m->GetSimulation()->universeMode != 0;
}
void UniverseModeOption::perform()
{
    auto sim = m->GetSimulation();
    int oldMode = sim->universeMode;
    int newMode = (oldMode + 1) % 3;

    if (oldMode != 2 && newMode == 2)
    {
        // Save the user's settings before Ultra overrides them.
        sim->universeSavedGravityMode = sim->gravityMode;
        sim->universeSavedNewtonianGravity = bool(sim->grav);
        sim->universeHasSavedGravitySettings = true;

        // Ultra: only mutual Newtonian attraction, no uniform gravity.
        sim->gravityMode = GRAV_OFF;
        sim->EnableNewtonianGravity(true);
    }
    else if (oldMode == 2 && newMode != 2)
    {
        // Leaving Ultra must restore the previous gravity configuration.
        if (sim->universeHasSavedGravitySettings)
        {
            sim->gravityMode = sim->universeSavedGravityMode;
            sim->EnableNewtonianGravity(sim->universeSavedNewtonianGravity);
            sim->universeHasSavedGravitySettings = false;
        }
        else
        {
            // Safe fallback if Ultra was loaded without its runtime snapshot.
            sim->gravityMode = GRAV_VERTICAL;
            sim->EnableNewtonianGravity(false);
        }
    }

    sim->universeMode = newMode;
    SetDescription(UniverseModeDescription(sim->universeMode));
}
