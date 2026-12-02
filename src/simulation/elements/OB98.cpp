#include "ElementExtraCommon.h"

void Element::Element_OB98()
{
    SetupExtraElement(*this, "OB98", "Bloco 98", 0x469FDB_rgb, SC_OBJECTS, TYPE_PART, 95, 3, 0.25f, 0.28f, 0.90f, 114, 293.15f,
        "Particula solida movel de teste 098. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
