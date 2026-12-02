#include "ElementExtraCommon.h"

void Element::Element_CHBK()
{
    SetupExtraElement(*this, "CHBK", "BK", 0xCC4E74_rgb, SC_CHEM, TYPE_PART, 100, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 97: Berquélio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
