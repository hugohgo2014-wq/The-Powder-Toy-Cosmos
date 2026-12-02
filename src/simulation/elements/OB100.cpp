#include "ElementExtraCommon.h"

void Element::Element_OB100()
{
    SetupExtraElement(*this, "OB100", "Bloco 100", 0xC146DB_rgb, SC_OBJECTS, TYPE_PART, 53, 5, 0.25f, 0.28f, 0.90f, 152, 293.15f,
        "Particula solida movel de teste 100. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
