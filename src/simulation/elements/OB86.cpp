#include "ElementExtraCommon.h"

void Element::Element_OB86()
{
    SetupExtraElement(*this, "OB86", "Bloco 86", 0xDBCD46_rgb, SC_OBJECTS, TYPE_PART, 43, 7, 0.25f, 0.28f, 0.90f, 106, 293.15f,
        "Particula solida movel de teste 086. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
