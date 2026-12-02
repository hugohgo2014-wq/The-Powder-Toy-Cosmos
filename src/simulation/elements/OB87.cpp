#include "ElementExtraCommon.h"

void Element::Element_OB87()
{
    SetupExtraElement(*this, "OB87", "Bloco 87", 0xA246DB_rgb, SC_OBJECTS, TYPE_PART, 60, 8, 0.25f, 0.28f, 0.90f, 125, 293.15f,
        "Particula solida movel de teste 087. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
