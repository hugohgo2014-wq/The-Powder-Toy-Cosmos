#include "ElementExtraCommon.h"

void Element::Element_CHGE()
{
    SetupExtraElement(*this, "CHGE", "GE", 0xB765E0_rgb, SC_CHEM, TYPE_PART, 52, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 32: Germânio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
