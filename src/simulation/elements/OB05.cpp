#include "ElementExtraCommon.h"

void Element::Element_OB05()
{
    SetupExtraElement(*this, "OB05", "Bloco 05", 0xDB9746_rgb, SC_OBJECTS, TYPE_PART, 34, 6, 0.25f, 0.28f, 0.90f, 107, 293.15f,
        "Particula solida movel de teste 005. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
