#include "ElementExtraCommon.h"

void Element::Element_OB32()
{
    SetupExtraElement(*this, "OB32", "Bloco 32", 0xA946DB_rgb, SC_OBJECTS, TYPE_PART, 37, 1, 0.25f, 0.28f, 0.90f, 180, 293.15f,
        "Particula solida movel de teste 032. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
