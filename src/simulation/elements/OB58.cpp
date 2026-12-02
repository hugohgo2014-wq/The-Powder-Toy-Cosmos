#include "ElementExtraCommon.h"

void Element::Element_OB58()
{
    SetupExtraElement(*this, "OB58", "Bloco 58", 0xDB46D0_rgb, SC_OBJECTS, TYPE_PART, 99, 3, 0.25f, 0.28f, 0.90f, 14, 293.15f,
        "Particula solida movel de teste 058. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
