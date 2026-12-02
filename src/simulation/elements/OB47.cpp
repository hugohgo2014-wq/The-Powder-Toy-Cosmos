#include "ElementExtraCommon.h"

void Element::Element_OB47()
{
    SetupExtraElement(*this, "OB47", "Bloco 47", 0xDB7146_rgb, SC_OBJECTS, TYPE_PART, 64, 8, 0.25f, 0.28f, 0.90f, 25, 293.15f,
        "Particula solida movel de teste 047. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
