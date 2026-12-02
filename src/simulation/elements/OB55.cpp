#include "ElementExtraCommon.h"

void Element::Element_OB55()
{
    SetupExtraElement(*this, "OB55", "Bloco 55", 0xDB464D_rgb, SC_OBJECTS, TYPE_PART, 48, 8, 0.25f, 0.28f, 0.90f, 177, 293.15f,
        "Particula solida movel de teste 055. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
