#include "ElementExtraCommon.h"

void Element::Element_CHPM()
{
    SetupExtraElement(*this, "CHPM", "PM", 0x674ECC_rgb, SC_CHEM, TYPE_PART, 81, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 61: Promécio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
