#include "ElementExtraCommon.h"

void Element::Element_OB46()
{
    SetupExtraElement(*this, "OB46", "Bloco 46", 0x46DB9C_rgb, SC_OBJECTS, TYPE_PART, 47, 7, 0.25f, 0.28f, 0.90f, 226, 293.15f,
        "Particula solida movel de teste 046. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
