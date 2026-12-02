#include "ElementExtraCommon.h"

void Element::Element_CHRU()
{
    SetupExtraElement(*this, "CHRU", "RU", 0xCDE065_rgb, SC_CHEM, TYPE_PART, 64, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 44: Rutênio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
