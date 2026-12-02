#include "ElementExtraCommon.h"

void Element::Element_OB95()
{
    SetupExtraElement(*this, "OB95", "Bloco 95", 0x7046DB_rgb, SC_OBJECTS, TYPE_PART, 44, 8, 0.25f, 0.28f, 0.90f, 57, 293.15f,
        "Particula solida movel de teste 095. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
