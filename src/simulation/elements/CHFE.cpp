#include "ElementExtraCommon.h"

void Element::Element_CHFE()
{
    SetupExtraElement(*this, "CHFE", "FE", 0xE08646_rgb, SC_CHEM, TYPE_PART, 46, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 26: Ferro. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
