#include "ElementExtraCommon.h"

void Element::Element_OB02()
{
    SetupExtraElement(*this, "OB02", "Bloco 02", 0x9DDB46_rgb, SC_OBJECTS, TYPE_PART, 59, 3, 0.25f, 0.28f, 0.90f, 50, 293.15f,
        "Particula solida movel de teste 002. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
