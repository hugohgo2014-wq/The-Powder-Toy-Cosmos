#include "ElementExtraCommon.h"

void Element::Element_CHF()
{
    SetupExtraElement(*this, "CHF", "F", 0x468DB8_rgb, SC_CHEM, TYPE_GAS, 5, 2, 0.04f, 0.75f, 0.98f, 80, 293.15f,
        "Elemento quimico virtual 9: Flúor. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
