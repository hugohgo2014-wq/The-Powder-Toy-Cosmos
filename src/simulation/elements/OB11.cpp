#include "ElementExtraCommon.h"

void Element::Element_OB11()
{
    SetupExtraElement(*this, "OB11", "Bloco 11", 0xBC46DB_rgb, SC_OBJECTS, TYPE_PART, 60, 4, 0.25f, 0.28f, 0.90f, 221, 293.15f,
        "Particula solida movel de teste 011. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
