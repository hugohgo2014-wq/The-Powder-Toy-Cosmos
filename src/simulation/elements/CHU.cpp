#include "ElementExtraCommon.h"

void Element::Element_CHU()
{
    SetupExtraElement(*this, "CHU", "U", 0xE065CD_rgb, SC_CHEM, TYPE_PART, 100, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 92: Urânio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
