#include "ElementExtraCommon.h"

void Element::Element_CHN()
{
    SetupExtraElement(*this, "CHN", "N", 0x38CC31_rgb, SC_CHEM, TYPE_GAS, 5, 2, 0.04f, 0.75f, 0.98f, 80, 293.15f,
        "Elemento quimico virtual 7: Nitrogênio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
