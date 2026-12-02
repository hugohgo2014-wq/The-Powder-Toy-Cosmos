#include "ElementExtraCommon.h"

void Element::Element_CHC()
{
    SetupExtraElement(*this, "CHC", "C", 0x5839B8_rgb, SC_CHEM, TYPE_PART, 26, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 6: Carbono. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
