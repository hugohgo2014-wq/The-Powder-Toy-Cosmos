#include "ElementExtraCommon.h"

void Element::Element_OB84()
{
    SetupExtraElement(*this, "OB84", "Bloco 84", 0xDB4692_rgb, SC_OBJECTS, TYPE_PART, 85, 5, 0.25f, 0.28f, 0.90f, 68, 293.15f,
        "Particula solida movel de teste 084. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
