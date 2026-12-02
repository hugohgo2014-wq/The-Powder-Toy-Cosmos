#include "ElementExtraCommon.h"

void Element::Element_OB63()
{
    SetupExtraElement(*this, "OB63", "Bloco 63", 0xDB467F_rgb, SC_OBJECTS, TYPE_PART, 32, 8, 0.25f, 0.28f, 0.90f, 109, 293.15f,
        "Particula solida movel de teste 063. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
