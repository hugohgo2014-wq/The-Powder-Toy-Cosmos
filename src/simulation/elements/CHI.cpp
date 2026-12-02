#include "ElementExtraCommon.h"

void Element::Element_CHI()
{
    SetupExtraElement(*this, "CHI", "I", 0xA055E0_rgb, SC_CHEM, TYPE_PART, 73, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 53: Iodo. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
