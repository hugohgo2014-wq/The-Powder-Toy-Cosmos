#include "ElementExtraCommon.h"

void Element::Element_OB28()
{
    SetupExtraElement(*this, "OB28", "Bloco 28", 0x60DB46_rgb, SC_OBJECTS, TYPE_PART, 45, 5, 0.25f, 0.28f, 0.90f, 104, 293.15f,
        "Particula solida movel de teste 028. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
