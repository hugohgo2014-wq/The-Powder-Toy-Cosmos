#include "ElementExtraCommon.h"

void Element::Element_OB10()
{
    SetupExtraElement(*this, "OB10", "Bloco 10", 0xCFDB46_rgb, SC_OBJECTS, TYPE_PART, 43, 3, 0.25f, 0.28f, 0.90f, 202, 293.15f,
        "Particula solida movel de teste 010. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
