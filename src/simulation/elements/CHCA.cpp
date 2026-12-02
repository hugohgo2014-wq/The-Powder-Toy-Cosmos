#include "ElementExtraCommon.h"

void Element::Element_CHCA()
{
    SetupExtraElement(*this, "CHCA", "CA", 0x65E079_rgb, SC_CHEM, TYPE_PART, 40, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 20: Cálcio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
