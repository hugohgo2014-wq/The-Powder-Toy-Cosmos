#include "ElementExtraCommon.h"

void Element::Element_OB01()
{
    SetupExtraElement(*this, "OB01", "Bloco 01", 0x4672DB_rgb, SC_OBJECTS, TYPE_PART, 42, 2, 0.25f, 0.28f, 0.90f, 31, 293.15f,
        "Particula solida movel de teste 001. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
