#include "ElementExtraCommon.h"

void Element::Element_OB61()
{
    SetupExtraElement(*this, "OB61", "Bloco 61", 0x6446DB_rgb, SC_OBJECTS, TYPE_PART, 74, 6, 0.25f, 0.28f, 0.90f, 71, 293.15f,
        "Particula solida movel de teste 061. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
