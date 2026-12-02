#include "ElementExtraCommon.h"

void Element::Element_OB91()
{
    SetupExtraElement(*this, "OB91", "Bloco 91", 0x99DB46_rgb, SC_OBJECTS, TYPE_PART, 52, 4, 0.25f, 0.28f, 0.90f, 201, 293.15f,
        "Particula solida movel de teste 091. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
