#include "ElementExtraCommon.h"

void Element::Element_CHER()
{
    SetupExtraElement(*this, "CHER", "ER", 0xE07865_rgb, SC_CHEM, TYPE_PART, 88, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 68: Érbio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
