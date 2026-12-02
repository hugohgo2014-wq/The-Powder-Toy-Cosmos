#include "ElementExtraCommon.h"

void Element::Element_OB18()
{
    SetupExtraElement(*this, "OB18", "Bloco 18", 0xDBB646_rgb, SC_OBJECTS, TYPE_PART, 27, 3, 0.25f, 0.28f, 0.90f, 134, 293.15f,
        "Particula solida movel de teste 018. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
