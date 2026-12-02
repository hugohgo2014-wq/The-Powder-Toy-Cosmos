#include "ElementExtraCommon.h"

void Element::Element_CHCF()
{
    SetupExtraElement(*this, "CHCF", "CF", 0x46A2E0_rgb, SC_CHEM, TYPE_PART, 100, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 98: Califórnio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
