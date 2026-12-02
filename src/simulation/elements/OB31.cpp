#include "ElementExtraCommon.h"

void Element::Element_OB31()
{
    SetupExtraElement(*this, "OB31", "Bloco 31", 0xDBD446_rgb, SC_OBJECTS, TYPE_PART, 96, 8, 0.25f, 0.28f, 0.90f, 161, 293.15f,
        "Particula solida movel de teste 031. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
