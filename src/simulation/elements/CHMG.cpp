#include "ElementExtraCommon.h"

void Element::Element_CHMG()
{
    SetupExtraElement(*this, "CHMG", "MG", 0x53B885_rgb, SC_CHEM, TYPE_PART, 32, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 12: Magnésio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
