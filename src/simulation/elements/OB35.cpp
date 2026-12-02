#include "ElementExtraCommon.h"

void Element::Element_OB35()
{
    SetupExtraElement(*this, "OB35", "Bloco 35", 0x4666DB_rgb, SC_OBJECTS, TYPE_PART, 88, 4, 0.25f, 0.28f, 0.90f, 17, 293.15f,
        "Particula solida movel de teste 035. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
