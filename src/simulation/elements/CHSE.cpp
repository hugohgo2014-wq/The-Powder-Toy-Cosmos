#include "ElementExtraCommon.h"

void Element::Element_CHSE()
{
    SetupExtraElement(*this, "CHSE", "SE", 0xCC4A3F_rgb, SC_CHEM, TYPE_PART, 54, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 34: Selênio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
