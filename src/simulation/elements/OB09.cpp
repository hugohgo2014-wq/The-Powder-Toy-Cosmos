#include "ElementExtraCommon.h"

void Element::Element_OB09()
{
    SetupExtraElement(*this, "OB09", "Bloco 09", 0x46A4DB_rgb, SC_OBJECTS, TYPE_PART, 26, 2, 0.25f, 0.28f, 0.90f, 183, 293.15f,
        "Particula solida movel de teste 009. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
