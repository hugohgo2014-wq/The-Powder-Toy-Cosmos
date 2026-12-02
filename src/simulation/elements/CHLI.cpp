#include "ElementExtraCommon.h"

void Element::Element_CHLI()
{
    SetupExtraElement(*this, "CHLI", "LI", 0xB82CA6_rgb, SC_CHEM, TYPE_PART, 23, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 3: Lítio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
