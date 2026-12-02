#include "ElementExtraCommon.h"

void Element::Element_OB25()
{
    SetupExtraElement(*this, "OB25", "Bloco 25", 0x46DBAF_rgb, SC_OBJECTS, TYPE_PART, 70, 2, 0.25f, 0.28f, 0.90f, 47, 293.15f,
        "Particula solida movel de teste 025. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
