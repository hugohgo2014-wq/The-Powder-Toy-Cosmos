#include "ElementExtraCommon.h"

void Element::Element_OB17()
{
    SetupExtraElement(*this, "OB17", "Bloco 17", 0x46D5DB_rgb, SC_OBJECTS, TYPE_PART, 86, 2, 0.25f, 0.28f, 0.90f, 115, 293.15f,
        "Particula solida movel de teste 017. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
