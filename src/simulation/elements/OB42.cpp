#include "ElementExtraCommon.h"

void Element::Element_OB42()
{
    SetupExtraElement(*this, "OB42", "Bloco 42", 0xDB466C_rgb, SC_OBJECTS, TYPE_PART, 55, 3, 0.25f, 0.28f, 0.90f, 150, 293.15f,
        "Particula solida movel de teste 042. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
