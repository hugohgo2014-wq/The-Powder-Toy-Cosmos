#include "ElementExtraCommon.h"

void Element::Element_OB68()
{
    SetupExtraElement(*this, "OB68", "Bloco 68", 0xDB5E46_rgb, SC_OBJECTS, TYPE_PART, 41, 5, 0.25f, 0.28f, 0.90f, 204, 293.15f,
        "Particula solida movel de teste 068. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
