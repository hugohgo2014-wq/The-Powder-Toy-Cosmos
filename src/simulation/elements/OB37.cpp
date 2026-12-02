#include "ElementExtraCommon.h"

void Element::Element_OB37()
{
    SetupExtraElement(*this, "OB37", "Bloco 37", 0xDB46BD_rgb, SC_OBJECTS, TYPE_PART, 46, 6, 0.25f, 0.28f, 0.90f, 55, 293.15f,
        "Particula solida movel de teste 037. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
