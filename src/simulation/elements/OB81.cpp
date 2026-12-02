#include "ElementExtraCommon.h"

void Element::Element_OB81()
{
    SetupExtraElement(*this, "OB81", "Bloco 81", 0xDB7D46_rgb, SC_OBJECTS, TYPE_PART, 34, 2, 0.25f, 0.28f, 0.90f, 231, 293.15f,
        "Particula solida movel de teste 081. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
