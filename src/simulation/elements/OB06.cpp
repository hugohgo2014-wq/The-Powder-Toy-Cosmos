#include "ElementExtraCommon.h"

void Element::Element_OB06()
{
    SetupExtraElement(*this, "OB06", "Bloco 06", 0x6B46DB_rgb, SC_OBJECTS, TYPE_PART, 51, 7, 0.25f, 0.28f, 0.90f, 126, 293.15f,
        "Particula solida movel de teste 006. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
