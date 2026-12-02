#include "ElementExtraCommon.h"

void Element::Element_OB76()
{
    SetupExtraElement(*this, "OB76", "Bloco 76", 0xDB4660_rgb, SC_OBJECTS, TYPE_PART, 25, 5, 0.25f, 0.28f, 0.90f, 136, 293.15f,
        "Particula solida movel de teste 076. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
