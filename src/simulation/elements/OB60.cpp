#include "ElementExtraCommon.h"

void Element::Element_OB60()
{
    SetupExtraElement(*this, "OB60", "Bloco 60", 0xDB9046_rgb, SC_OBJECTS, TYPE_PART, 57, 5, 0.25f, 0.28f, 0.90f, 52, 293.15f,
        "Particula solida movel de teste 060. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
