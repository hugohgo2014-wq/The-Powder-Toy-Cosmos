#include "ElementExtraCommon.h"

void Element::Element_OB07()
{
    SetupExtraElement(*this, "OB07", "Bloco 07", 0x4DDB46_rgb, SC_OBJECTS, TYPE_PART, 68, 8, 0.25f, 0.28f, 0.90f, 145, 293.15f,
        "Particula solida movel de teste 007. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
