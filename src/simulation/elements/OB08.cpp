#include "ElementExtraCommon.h"

void Element::Element_OB08()
{
    SetupExtraElement(*this, "OB08", "Bloco 08", 0xDB4678_rgb, SC_OBJECTS, TYPE_PART, 85, 1, 0.25f, 0.28f, 0.90f, 164, 293.15f,
        "Particula solida movel de teste 008. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
