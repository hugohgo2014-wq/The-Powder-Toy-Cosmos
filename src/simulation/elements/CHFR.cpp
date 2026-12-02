#include "ElementExtraCommon.h"

void Element::Element_CHFR()
{
    SetupExtraElement(*this, "CHFR", "FR", 0x822CB8_rgb, SC_CHEM, TYPE_PART, 100, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 87: Frâncio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
