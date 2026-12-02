#include "ElementExtraCommon.h"

void Element::Element_CHGD()
{
    SetupExtraElement(*this, "CHGD", "GD", 0x5CA8CC_rgb, SC_CHEM, TYPE_PART, 84, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 64: Gadolínio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
