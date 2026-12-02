#include "ElementExtraCommon.h"

void Element::Element_CHPA()
{
    SetupExtraElement(*this, "CHPA", "PA", 0x87CC31_rgb, SC_CHEM, TYPE_PART, 100, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 91: Protactínio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
