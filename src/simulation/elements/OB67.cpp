#include "ElementExtraCommon.h"

void Element::Element_OB67()
{
    SetupExtraElement(*this, "OB67", "Bloco 67", 0x46DB89_rgb, SC_OBJECTS, TYPE_PART, 100, 4, 0.25f, 0.28f, 0.90f, 185, 293.15f,
        "Particula solida movel de teste 067. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
