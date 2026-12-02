#include "ElementExtraCommon.h"

void Element::Element_OB23()
{
    SetupExtraElement(*this, "OB23", "Bloco 23", 0xB0DB46_rgb, SC_OBJECTS, TYPE_PART, 36, 8, 0.25f, 0.28f, 0.90f, 229, 293.15f,
        "Particula solida movel de teste 023. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
