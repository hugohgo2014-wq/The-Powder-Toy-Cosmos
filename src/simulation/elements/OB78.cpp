#include "ElementExtraCommon.h"

void Element::Element_OB78()
{
    SetupExtraElement(*this, "OB78", "Bloco 78", 0xB8DB46_rgb, SC_OBJECTS, TYPE_PART, 59, 7, 0.25f, 0.28f, 0.90f, 174, 293.15f,
        "Particula solida movel de teste 078. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
