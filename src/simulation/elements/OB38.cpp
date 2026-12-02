#include "ElementExtraCommon.h"

void Element::Element_OB38()
{
    SetupExtraElement(*this, "OB38", "Bloco 38", 0x46DBCE_rgb, SC_OBJECTS, TYPE_PART, 63, 7, 0.25f, 0.28f, 0.90f, 74, 293.15f,
        "Particula solida movel de teste 038. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
