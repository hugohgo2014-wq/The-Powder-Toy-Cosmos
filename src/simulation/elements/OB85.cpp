#include "ElementExtraCommon.h"

void Element::Element_OB85()
{
    SetupExtraElement(*this, "OB85", "Bloco 85", 0x46BEDB_rgb, SC_OBJECTS, TYPE_PART, 26, 6, 0.25f, 0.28f, 0.90f, 87, 293.15f,
        "Particula solida movel de teste 085. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
