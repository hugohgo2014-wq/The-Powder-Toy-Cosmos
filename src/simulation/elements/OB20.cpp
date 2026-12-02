#include "ElementExtraCommon.h"

void Element::Element_OB20()
{
    SetupExtraElement(*this, "OB20", "Bloco 20", 0x46DB5F_rgb, SC_OBJECTS, TYPE_PART, 61, 5, 0.25f, 0.28f, 0.90f, 172, 293.15f,
        "Particula solida movel de teste 020. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
