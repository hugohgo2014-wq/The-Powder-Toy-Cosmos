#include "ElementExtraCommon.h"

void Element::Element_OB40()
{
    SetupExtraElement(*this, "OB40", "Bloco 40", 0x7746DB_rgb, SC_OBJECTS, TYPE_PART, 97, 1, 0.25f, 0.28f, 0.90f, 112, 293.15f,
        "Particula solida movel de teste 040. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
