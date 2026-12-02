#include "ElementExtraCommon.h"

void Element::Element_CHV()
{
    SetupExtraElement(*this, "CHV", "V", 0xAFE036_rgb, SC_CHEM, TYPE_PART, 43, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 23: Vanádio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
