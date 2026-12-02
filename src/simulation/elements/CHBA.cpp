#include "ElementExtraCommon.h"

void Element::Element_CHBA()
{
    SetupExtraElement(*this, "CHBA", "BA", 0x658FE0_rgb, SC_CHEM, TYPE_PART, 76, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 56: Bário. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
