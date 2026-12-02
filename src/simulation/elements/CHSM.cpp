#include "ElementExtraCommon.h"

void Element::Element_CHSM()
{
    SetupExtraElement(*this, "CHSM", "SM", 0x54E046_rgb, SC_CHEM, TYPE_PART, 82, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 62: Samário. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
