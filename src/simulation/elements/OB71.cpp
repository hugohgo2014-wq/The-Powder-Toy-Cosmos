#include "ElementExtraCommon.h"

void Element::Element_OB71()
{
    SetupExtraElement(*this, "OB71", "Bloco 71", 0xDB46B1_rgb, SC_OBJECTS, TYPE_PART, 92, 8, 0.25f, 0.28f, 0.90f, 41, 293.15f,
        "Particula solida movel de teste 071. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
