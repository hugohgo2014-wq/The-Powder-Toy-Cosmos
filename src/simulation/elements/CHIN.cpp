#include "ElementExtraCommon.h"

void Element::Element_CHIN()
{
    SetupExtraElement(*this, "CHIN", "IN", 0x73CC4E_rgb, SC_CHEM, TYPE_PART, 69, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 49: Índio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
