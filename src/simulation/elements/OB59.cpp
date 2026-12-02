#include "ElementExtraCommon.h"

void Element::Element_OB59()
{
    SetupExtraElement(*this, "OB59", "Bloco 59", 0x46DBBB_rgb, SC_OBJECTS, TYPE_PART, 40, 4, 0.25f, 0.28f, 0.90f, 33, 293.15f,
        "Particula solida movel de teste 059. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
