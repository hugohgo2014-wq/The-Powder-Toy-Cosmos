#include "ElementExtraCommon.h"

void Element::Element_OB80()
{
    SetupExtraElement(*this, "OB80", "Bloco 80", 0x46DBA8_rgb, SC_OBJECTS, TYPE_PART, 93, 1, 0.25f, 0.28f, 0.90f, 212, 293.15f,
        "Particula solida movel de teste 080. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
