#include "ElementExtraCommon.h"

void Element::Element_OB93()
{
    SetupExtraElement(*this, "OB93", "Bloco 93", 0x46DBC7_rgb, SC_OBJECTS, TYPE_PART, 86, 6, 0.25f, 0.28f, 0.90f, 19, 293.15f,
        "Particula solida movel de teste 093. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
