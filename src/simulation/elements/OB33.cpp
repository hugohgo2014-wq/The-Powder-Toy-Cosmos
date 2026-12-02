#include "ElementExtraCommon.h"

void Element::Element_OB33()
{
    SetupExtraElement(*this, "OB33", "Bloco 33", 0x46DB7D_rgb, SC_OBJECTS, TYPE_PART, 54, 2, 0.25f, 0.28f, 0.90f, 199, 293.15f,
        "Particula solida movel de teste 033. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
