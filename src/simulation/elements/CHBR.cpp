#include "ElementExtraCommon.h"

void Element::Element_CHBR()
{
    SetupExtraElement(*this, "CHBR", "BR", 0x365AE0_rgb, SC_CHEM, TYPE_LIQUID, 52, 2, 0.10f, 0.48f, 0.91f, 80, 293.15f,
        "Elemento quimico virtual 35: Bromo. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
