#include "ElementExtraCommon.h"

void Element::Element_OB65()
{
    SetupExtraElement(*this, "OB65", "Bloco 65", 0xD6DB46_rgb, SC_OBJECTS, TYPE_PART, 66, 2, 0.25f, 0.28f, 0.90f, 147, 293.15f,
        "Particula solida movel de teste 065. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
