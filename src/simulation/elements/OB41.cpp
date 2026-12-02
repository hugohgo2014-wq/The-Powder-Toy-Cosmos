#include "ElementExtraCommon.h"

void Element::Element_OB41()
{
    SetupExtraElement(*this, "OB41", "Bloco 41", 0x46DB4C_rgb, SC_OBJECTS, TYPE_PART, 38, 2, 0.25f, 0.28f, 0.90f, 131, 293.15f,
        "Particula solida movel de teste 041. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
