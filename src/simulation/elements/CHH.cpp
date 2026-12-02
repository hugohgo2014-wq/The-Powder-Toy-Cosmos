#include "ElementExtraCommon.h"

void Element::Element_CHH()
{
    SetupExtraElement(*this, "CHH", "H", 0x4E72CC_rgb, SC_CHEM, TYPE_GAS, 5, 2, 0.04f, 0.75f, 0.98f, 80, 293.15f,
        "Elemento quimico virtual 1: Hidrogênio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
