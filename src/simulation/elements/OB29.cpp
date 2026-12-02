#include "ElementExtraCommon.h"

void Element::Element_OB29()
{
    SetupExtraElement(*this, "OB29", "Bloco 29", 0xDB468B_rgb, SC_OBJECTS, TYPE_PART, 62, 6, 0.25f, 0.28f, 0.90f, 123, 293.15f,
        "Particula solida movel de teste 029. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
