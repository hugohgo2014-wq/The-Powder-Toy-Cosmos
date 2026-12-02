#include "ElementExtraCommon.h"

void Element::Element_OB64()
{
    SetupExtraElement(*this, "OB64", "Bloco 64", 0x46ABDB_rgb, SC_OBJECTS, TYPE_PART, 49, 1, 0.25f, 0.28f, 0.90f, 128, 293.15f,
        "Particula solida movel de teste 064. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
