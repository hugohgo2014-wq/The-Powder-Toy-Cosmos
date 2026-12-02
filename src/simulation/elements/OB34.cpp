#include "ElementExtraCommon.h"

void Element::Element_OB34()
{
    SetupExtraElement(*this, "OB34", "Bloco 34", 0xDB5246_rgb, SC_OBJECTS, TYPE_PART, 71, 3, 0.25f, 0.28f, 0.90f, 218, 293.15f,
        "Particula solida movel de teste 034. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
