#include "ElementExtraCommon.h"

void Element::Element_OB88()
{
    SetupExtraElement(*this, "OB88", "Bloco 88", 0x46DB76_rgb, SC_OBJECTS, TYPE_PART, 77, 1, 0.25f, 0.28f, 0.90f, 144, 293.15f,
        "Particula solida movel de teste 088. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
