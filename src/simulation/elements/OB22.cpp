#include "ElementExtraCommon.h"

void Element::Element_OB22()
{
    SetupExtraElement(*this, "OB22", "Bloco 22", 0x4685DB_rgb, SC_OBJECTS, TYPE_PART, 95, 7, 0.25f, 0.28f, 0.90f, 210, 293.15f,
        "Particula solida movel de teste 022. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
