#include "ElementExtraCommon.h"

void Element::Element_CHCD()
{
    SetupExtraElement(*this, "CHCD", "CD", 0x5353B8_rgb, SC_CHEM, TYPE_PART, 68, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 48: Cádmio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
