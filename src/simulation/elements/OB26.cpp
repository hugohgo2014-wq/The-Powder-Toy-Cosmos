#include "ElementExtraCommon.h"

void Element::Element_OB26()
{
    SetupExtraElement(*this, "OB26", "Bloco 26", 0xDB8446_rgb, SC_OBJECTS, TYPE_PART, 87, 3, 0.25f, 0.28f, 0.90f, 66, 293.15f,
        "Particula solida movel de teste 026. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
