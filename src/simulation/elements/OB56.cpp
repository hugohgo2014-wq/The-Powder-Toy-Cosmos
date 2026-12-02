#include "ElementExtraCommon.h"

void Element::Element_OB56()
{
    SetupExtraElement(*this, "OB56", "Bloco 56", 0x4679DB_rgb, SC_OBJECTS, TYPE_PART, 65, 1, 0.25f, 0.28f, 0.90f, 196, 293.15f,
        "Particula solida movel de teste 056. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
