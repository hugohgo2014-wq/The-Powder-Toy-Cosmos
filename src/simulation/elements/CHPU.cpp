#include "ElementExtraCommon.h"

void Element::Element_CHPU()
{
    SetupExtraElement(*this, "CHPU", "PU", 0xCC903F_rgb, SC_CHEM, TYPE_PART, 100, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 94: Plutônio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
