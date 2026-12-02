#include "ElementExtraCommon.h"

void Element::Element_OB43()
{
    SetupExtraElement(*this, "OB43", "Bloco 43", 0x4698DB_rgb, SC_OBJECTS, TYPE_PART, 72, 4, 0.25f, 0.28f, 0.90f, 169, 293.15f,
        "Particula solida movel de teste 043. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
