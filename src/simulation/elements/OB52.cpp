#include "ElementExtraCommon.h"

void Element::Element_OB52()
{
    SetupExtraElement(*this, "OB52", "Bloco 52", 0xDBC146_rgb, SC_OBJECTS, TYPE_PART, 73, 5, 0.25f, 0.28f, 0.90f, 120, 293.15f,
        "Particula solida movel de teste 052. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
