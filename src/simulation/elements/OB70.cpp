#include "ElementExtraCommon.h"

void Element::Element_OB70()
{
    SetupExtraElement(*this, "OB70", "Bloco 70", 0x86DB46_rgb, SC_OBJECTS, TYPE_PART, 75, 7, 0.25f, 0.28f, 0.90f, 22, 293.15f,
        "Particula solida movel de teste 070. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
