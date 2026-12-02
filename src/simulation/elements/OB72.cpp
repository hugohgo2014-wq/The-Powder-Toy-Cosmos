#include "ElementExtraCommon.h"

void Element::Element_OB72()
{
    SetupExtraElement(*this, "OB72", "Bloco 72", 0x46DBDA_rgb, SC_OBJECTS, TYPE_PART, 33, 1, 0.25f, 0.28f, 0.90f, 60, 293.15f,
        "Particula solida movel de teste 072. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
