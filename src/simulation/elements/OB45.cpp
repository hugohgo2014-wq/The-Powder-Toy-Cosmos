#include "ElementExtraCommon.h"

void Element::Element_OB45()
{
    SetupExtraElement(*this, "OB45", "Bloco 45", 0xC846DB_rgb, SC_OBJECTS, TYPE_PART, 30, 6, 0.25f, 0.28f, 0.90f, 207, 293.15f,
        "Particula solida movel de teste 045. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
