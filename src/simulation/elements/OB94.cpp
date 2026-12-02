#include "ElementExtraCommon.h"

void Element::Element_OB94()
{
    SetupExtraElement(*this, "OB94", "Bloco 94", 0xDB9B46_rgb, SC_OBJECTS, TYPE_PART, 27, 7, 0.25f, 0.28f, 0.90f, 38, 293.15f,
        "Particula solida movel de teste 094. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
