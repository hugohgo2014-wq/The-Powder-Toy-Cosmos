#include "ElementExtraCommon.h"

void Element::Element_OB44()
{
    SetupExtraElement(*this, "OB44", "Bloco 44", 0xC3DB46_rgb, SC_OBJECTS, TYPE_PART, 89, 5, 0.25f, 0.28f, 0.90f, 188, 293.15f,
        "Particula solida movel de teste 044. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
