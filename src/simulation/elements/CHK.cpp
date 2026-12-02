#include "ElementExtraCommon.h"

void Element::Element_CHK()
{
    SetupExtraElement(*this, "CHK", "K", 0x7831CC_rgb, SC_CHEM, TYPE_PART, 39, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 19: Potássio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
