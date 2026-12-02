#include "ElementExtraCommon.h"

void Element::Element_CHTI()
{
    SetupExtraElement(*this, "CHTI", "TI", 0x3F7ACC_rgb, SC_CHEM, TYPE_PART, 42, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 22: Titânio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
