#include "ElementExtraCommon.h"

void Element::Element_OB51()
{
    SetupExtraElement(*this, "OB51", "Bloco 51", 0x46CADB_rgb, SC_OBJECTS, TYPE_PART, 56, 4, 0.25f, 0.28f, 0.90f, 101, 293.15f,
        "Particula solida movel de teste 051. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
