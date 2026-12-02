#include "ElementExtraCommon.h"

void Element::Element_OB73()
{
    SetupExtraElement(*this, "OB73", "Bloco 73", 0xDBAE46_rgb, SC_OBJECTS, TYPE_PART, 50, 2, 0.25f, 0.28f, 0.90f, 79, 293.15f,
        "Particula solida movel de teste 073. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
