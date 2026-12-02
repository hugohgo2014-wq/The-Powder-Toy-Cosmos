#include "ElementExtraCommon.h"

void Element::Element_OB79()
{
    SetupExtraElement(*this, "OB79", "Bloco 79", 0xD446DB_rgb, SC_OBJECTS, TYPE_PART, 76, 8, 0.25f, 0.28f, 0.90f, 193, 293.15f,
        "Particula solida movel de teste 079. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
