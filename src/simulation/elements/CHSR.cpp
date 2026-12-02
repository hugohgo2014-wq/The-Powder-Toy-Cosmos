#include "ElementExtraCommon.h"

void Element::Element_CHSR()
{
    SetupExtraElement(*this, "CHSR", "SR", 0x46E0D3_rgb, SC_CHEM, TYPE_PART, 58, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 38: Estrôncio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
