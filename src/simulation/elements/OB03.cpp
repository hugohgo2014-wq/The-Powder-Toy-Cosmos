#include "ElementExtraCommon.h"

void Element::Element_OB03()
{
    SetupExtraElement(*this, "OB03", "Bloco 03", 0xDB46C9_rgb, SC_OBJECTS, TYPE_PART, 76, 4, 0.25f, 0.28f, 0.90f, 69, 293.15f,
        "Particula solida movel de teste 003. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
