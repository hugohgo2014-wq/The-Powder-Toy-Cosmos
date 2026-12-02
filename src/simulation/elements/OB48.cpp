#include "ElementExtraCommon.h"

void Element::Element_OB48()
{
    SetupExtraElement(*this, "OB48", "Bloco 48", 0x4647DB_rgb, SC_OBJECTS, TYPE_PART, 81, 1, 0.25f, 0.28f, 0.90f, 44, 293.15f,
        "Particula solida movel de teste 048. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
