#include "ElementExtraCommon.h"

void Element::Element_OB66()
{
    SetupExtraElement(*this, "OB66", "Bloco 66", 0xB546DB_rgb, SC_OBJECTS, TYPE_PART, 83, 3, 0.25f, 0.28f, 0.90f, 166, 293.15f,
        "Particula solida movel de teste 066. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
