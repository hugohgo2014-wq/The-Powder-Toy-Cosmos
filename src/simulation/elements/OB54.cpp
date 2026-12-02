#include "ElementExtraCommon.h"

void Element::Element_OB54()
{
    SetupExtraElement(*this, "OB54", "Bloco 54", 0x46DB6A_rgb, SC_OBJECTS, TYPE_PART, 31, 7, 0.25f, 0.28f, 0.90f, 158, 293.15f,
        "Particula solida movel de teste 054. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
