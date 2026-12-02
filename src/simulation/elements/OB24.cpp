#include "ElementExtraCommon.h"

void Element::Element_OB24()
{
    SetupExtraElement(*this, "OB24", "Bloco 24", 0xDB46DB_rgb, SC_OBJECTS, TYPE_PART, 53, 1, 0.25f, 0.28f, 0.90f, 28, 293.15f,
        "Particula solida movel de teste 024. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
