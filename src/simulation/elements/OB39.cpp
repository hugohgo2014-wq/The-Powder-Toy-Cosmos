#include "ElementExtraCommon.h"

void Element::Element_OB39()
{
    SetupExtraElement(*this, "OB39", "Bloco 39", 0xDBA346_rgb, SC_OBJECTS, TYPE_PART, 80, 8, 0.25f, 0.28f, 0.90f, 93, 293.15f,
        "Particula solida movel de teste 039. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
