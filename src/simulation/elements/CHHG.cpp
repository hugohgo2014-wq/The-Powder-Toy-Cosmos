#include "ElementExtraCommon.h"

void Element::Element_CHHG()
{
    SetupExtraElement(*this, "CHHG", "HG", 0x65E0B6_rgb, SC_CHEM, TYPE_LIQUID, 75, 2, 0.10f, 0.48f, 0.91f, 80, 293.15f,
        "Elemento quimico virtual 80: Mercúrio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
