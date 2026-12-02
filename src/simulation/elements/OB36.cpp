#include "ElementExtraCommon.h"

void Element::Element_OB36()
{
    SetupExtraElement(*this, "OB36", "Bloco 36", 0x91DB46_rgb, SC_OBJECTS, TYPE_PART, 29, 5, 0.25f, 0.28f, 0.90f, 36, 293.15f,
        "Particula solida movel de teste 036. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
