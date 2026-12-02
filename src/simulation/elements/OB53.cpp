#include "ElementExtraCommon.h"

void Element::Element_OB53()
{
    SetupExtraElement(*this, "OB53", "Bloco 53", 0x9646DB_rgb, SC_OBJECTS, TYPE_PART, 90, 6, 0.25f, 0.28f, 0.90f, 139, 293.15f,
        "Particula solida movel de teste 053. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
