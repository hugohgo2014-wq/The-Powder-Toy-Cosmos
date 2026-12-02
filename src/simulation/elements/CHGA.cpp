#include "ElementExtraCommon.h"

void Element::Element_CHGA()
{
    SetupExtraElement(*this, "CHGA", "GA", 0xCCC531_rgb, SC_CHEM, TYPE_PART, 51, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 31: Gálio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
