#include "ElementExtraCommon.h"

void Element::Element_CHBE()
{
    SetupExtraElement(*this, "CHBE", "BE", 0x5CCCB9_rgb, SC_CHEM, TYPE_PART, 24, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 4: Berílio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
