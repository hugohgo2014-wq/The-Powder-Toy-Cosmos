#include "ElementExtraCommon.h"

void Element::Element_CHPD()
{
    SetupExtraElement(*this, "CHPD", "PD", 0x3FCC91_rgb, SC_CHEM, TYPE_PART, 66, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 46: Paládio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
