#include "ElementExtraCommon.h"

void Element::Element_OB77()
{
    SetupExtraElement(*this, "OB77", "Bloco 77", 0x468CDB_rgb, SC_OBJECTS, TYPE_PART, 42, 6, 0.25f, 0.28f, 0.90f, 155, 293.15f,
        "Particula solida movel de teste 077. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
