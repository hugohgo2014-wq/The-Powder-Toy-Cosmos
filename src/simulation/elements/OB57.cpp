#include "ElementExtraCommon.h"

void Element::Element_OB57()
{
    SetupExtraElement(*this, "OB57", "Bloco 57", 0xA4DB46_rgb, SC_OBJECTS, TYPE_PART, 82, 2, 0.25f, 0.28f, 0.90f, 215, 293.15f,
        "Particula solida movel de teste 057. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
