#include "ElementExtraCommon.h"

void Element::Element_OB62()
{
    SetupExtraElement(*this, "OB62", "Bloco 62", 0x54DB46_rgb, SC_OBJECTS, TYPE_PART, 91, 7, 0.25f, 0.28f, 0.90f, 90, 293.15f,
        "Particula solida movel de teste 062. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
