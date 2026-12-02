#include "ElementExtraCommon.h"

void Element::Element_CHND()
{
    SetupExtraElement(*this, "CHND", "ND", 0xB88453_rgb, SC_CHEM, TYPE_PART, 80, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 60: Neodímio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
