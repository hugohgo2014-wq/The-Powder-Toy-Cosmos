#include "ElementExtraCommon.h"

void Element::Element_OB49()
{
    SetupExtraElement(*this, "OB49", "Bloco 49", 0x73DB46_rgb, SC_OBJECTS, TYPE_PART, 98, 2, 0.25f, 0.28f, 0.90f, 63, 293.15f,
        "Particula solida movel de teste 049. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
