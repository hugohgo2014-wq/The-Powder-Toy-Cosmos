#include "ElementExtraCommon.h"

void Element::Element_OB96()
{
    SetupExtraElement(*this, "OB96", "Bloco 96", 0x48DB46_rgb, SC_OBJECTS, TYPE_PART, 61, 1, 0.25f, 0.28f, 0.90f, 76, 293.15f,
        "Particula solida movel de teste 096. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
