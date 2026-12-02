#include "ElementExtraCommon.h"

void Element::Element_OB69()
{
    SetupExtraElement(*this, "OB69", "Bloco 69", 0x465ADB_rgb, SC_OBJECTS, TYPE_PART, 58, 6, 0.25f, 0.28f, 0.90f, 223, 293.15f,
        "Particula solida movel de teste 069. Conecta celulas vizinhas do mesmo material com ligacoes elasticas para formar corpos moveis deformaveis em 2D.");
    Update = &UpdateRigidSolid;
}
