#include "ElementExtraCommon.h"

void Element::Element_OB21()
{
    SetupExtraElement(*this, "OB21", "Bloco 21", 0xDB4659_rgb, SC_OBJECTS, TYPE_PART, 78, 6, 0.25f, 0.28f, 0.90f, 191, 293.15f,
        "Particula solida movel de teste 021. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
