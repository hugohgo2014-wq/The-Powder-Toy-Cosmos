#include "ElementExtraCommon.h"

void Element::Element_CHSC()
{
    SetupExtraElement(*this, "CHSC", "SC", 0xB84654_rgb, SC_CHEM, TYPE_PART, 41, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 21: Escândio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
