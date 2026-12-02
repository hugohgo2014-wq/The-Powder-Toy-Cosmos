#include "ElementExtraCommon.h"

void Element::Element_OB89()
{
    SetupExtraElement(*this, "OB89", "Bloco 89", 0xDB4B46_rgb, SC_OBJECTS, TYPE_PART, 94, 2, 0.25f, 0.28f, 0.90f, 163, 293.15f,
        "Particula solida movel de teste 089. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
