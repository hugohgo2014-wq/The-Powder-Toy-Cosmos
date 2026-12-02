#include "ElementExtraCommon.h"

void Element::Element_OB16()
{
    SetupExtraElement(*this, "OB16", "Bloco 16", 0xDB46AA_rgb, SC_OBJECTS, TYPE_PART, 69, 1, 0.25f, 0.28f, 0.90f, 96, 293.15f,
        "Particula solida movel de teste 016. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
