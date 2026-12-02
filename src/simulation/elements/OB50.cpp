#include "ElementExtraCommon.h"

void Element::Element_OB50()
{
    SetupExtraElement(*this, "OB50", "Bloco 50", 0xDB469E_rgb, SC_OBJECTS, TYPE_PART, 39, 3, 0.25f, 0.28f, 0.90f, 82, 293.15f,
        "Particula solida movel de teste 050. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
