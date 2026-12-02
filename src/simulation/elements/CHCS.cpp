#include "ElementExtraCommon.h"

void Element::Element_CHCS()
{
    SetupExtraElement(*this, "CHCS", "CS", 0xCC3139_rgb, SC_CHEM, TYPE_PART, 75, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 55: Césio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
