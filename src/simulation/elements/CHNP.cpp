#include "ElementExtraCommon.h"

void Element::Element_CHNP()
{
    SetupExtraElement(*this, "CHNP", "NP", 0x46B8A8_rgb, SC_CHEM, TYPE_PART, 100, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 93: Netúnio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
