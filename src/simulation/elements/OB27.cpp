#include "ElementExtraCommon.h"

void Element::Element_OB27()
{
    SetupExtraElement(*this, "OB27", "Bloco 27", 0x5846DB_rgb, SC_OBJECTS, TYPE_PART, 28, 4, 0.25f, 0.28f, 0.90f, 85, 293.15f,
        "Particula solida movel de teste 027. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
