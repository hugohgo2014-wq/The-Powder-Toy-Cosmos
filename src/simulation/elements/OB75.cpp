#include "ElementExtraCommon.h"

void Element::Element_OB75()
{
    SetupExtraElement(*this, "OB75", "Bloco 75", 0x46DB57_rgb, SC_OBJECTS, TYPE_PART, 84, 4, 0.25f, 0.28f, 0.90f, 117, 293.15f,
        "Particula solida movel de teste 075. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
