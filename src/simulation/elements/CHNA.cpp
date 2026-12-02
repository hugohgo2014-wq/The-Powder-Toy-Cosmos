#include "ElementExtraCommon.h"

void Element::Element_CHNA()
{
    SetupExtraElement(*this, "CHNA", "NA", 0xBD36E0_rgb, SC_CHEM, TYPE_PART, 31, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 11: Sódio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
