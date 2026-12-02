#include "ElementExtraCommon.h"

void Element::Element_CHNE()
{
    SetupExtraElement(*this, "CHNE", "NE", 0xC0CC3F_rgb, SC_CHEM, TYPE_GAS, 5, 2, 0.04f, 0.75f, 0.98f, 80, 293.15f,
        "Elemento quimico virtual 10: Neônio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
