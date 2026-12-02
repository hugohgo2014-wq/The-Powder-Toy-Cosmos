#include "ElementExtraCommon.h"

void Element::Element_CHAS()
{
    SetupExtraElement(*this, "CHAS", "AS", 0x46B870_rgb, SC_CHEM, TYPE_PART, 53, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 33: Arsênio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
