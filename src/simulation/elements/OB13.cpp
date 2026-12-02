#include "ElementExtraCommon.h"

void Element::Element_OB13()
{
    SetupExtraElement(*this, "OB13", "Bloco 13", 0xDB6546_rgb, SC_OBJECTS, TYPE_PART, 94, 6, 0.25f, 0.28f, 0.90f, 39, 293.15f,
        "Particula solida movel de teste 013. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
