#include "ElementExtraCommon.h"

void Element::Element_OB97()
{
    SetupExtraElement(*this, "OB97", "Bloco 97", 0xDB4674_rgb, SC_OBJECTS, TYPE_PART, 78, 2, 0.25f, 0.28f, 0.90f, 95, 293.15f,
        "Particula solida movel de teste 097. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
