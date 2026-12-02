#include "ElementExtraCommon.h"

void Element::Element_OB12()
{
    SetupExtraElement(*this, "OB12", "Bloco 12", 0x46DB91_rgb, SC_OBJECTS, TYPE_PART, 77, 5, 0.25f, 0.28f, 0.90f, 20, 293.15f,
        "Particula solida movel de teste 012. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
