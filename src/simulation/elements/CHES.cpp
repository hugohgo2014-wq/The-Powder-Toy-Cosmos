#include "ElementExtraCommon.h"

void Element::Element_CHES()
{
    SetupExtraElement(*this, "CHES", "ES", 0xA8B82C_rgb, SC_CHEM, TYPE_PART, 100, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 99: Einstênio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
