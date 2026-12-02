#include "ElementExtraCommon.h"

void Element::Element_OB30()
{
    SetupExtraElement(*this, "OB30", "Bloco 30", 0x46B7DB_rgb, SC_OBJECTS, TYPE_PART, 79, 7, 0.25f, 0.28f, 0.90f, 142, 293.15f,
        "Particula solida movel de teste 030. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
