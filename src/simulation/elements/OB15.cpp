#include "ElementExtraCommon.h"

void Element::Element_OB15()
{
    SetupExtraElement(*this, "OB15", "Bloco 15", 0x7EDB46_rgb, SC_OBJECTS, TYPE_PART, 52, 8, 0.25f, 0.28f, 0.90f, 77, 293.15f,
        "Particula solida movel de teste 015. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
