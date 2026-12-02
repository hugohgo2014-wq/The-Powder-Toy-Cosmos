#include "ElementExtraCommon.h"

void Element::Element_OB14()
{
    SetupExtraElement(*this, "OB14", "Bloco 14", 0x4653DB_rgb, SC_OBJECTS, TYPE_PART, 35, 7, 0.25f, 0.28f, 0.90f, 58, 293.15f,
        "Particula solida movel de teste 014. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
