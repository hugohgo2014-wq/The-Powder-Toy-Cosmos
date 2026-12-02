#include "ElementExtraCommon.h"

void Element::Element_OB92()
{
    SetupExtraElement(*this, "OB92", "Bloco 92", 0xDB46C4_rgb, SC_OBJECTS, TYPE_PART, 69, 5, 0.25f, 0.28f, 0.90f, 220, 293.15f,
        "Particula solida movel de teste 092. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
