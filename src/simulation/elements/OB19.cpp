#include "ElementExtraCommon.h"

void Element::Element_OB19()
{
    SetupExtraElement(*this, "OB19", "Bloco 19", 0x8A46DB_rgb, SC_OBJECTS, TYPE_PART, 44, 4, 0.25f, 0.28f, 0.90f, 153, 293.15f,
        "Particula solida movel de teste 019. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
