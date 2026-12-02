#include "ElementExtraCommon.h"

void Element::Element_OB83()
{
    SetupExtraElement(*this, "OB83", "Bloco 83", 0x67DB46_rgb, SC_OBJECTS, TYPE_PART, 68, 4, 0.25f, 0.28f, 0.90f, 49, 293.15f,
        "Particula solida movel de teste 083. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
