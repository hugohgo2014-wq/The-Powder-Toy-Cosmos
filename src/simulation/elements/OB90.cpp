#include "ElementExtraCommon.h"

void Element::Element_OB90()
{
    SetupExtraElement(*this, "OB90", "Bloco 90", 0x466DDB_rgb, SC_OBJECTS, TYPE_PART, 35, 3, 0.25f, 0.28f, 0.90f, 182, 293.15f,
        "Particula solida movel de teste 090. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
