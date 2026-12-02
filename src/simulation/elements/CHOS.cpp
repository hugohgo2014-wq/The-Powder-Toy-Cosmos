#include "ElementExtraCommon.h"

void Element::Element_CHOS()
{
    SetupExtraElement(*this, "CHOS", "OS", 0xCC5C70_rgb, SC_CHEM, TYPE_PART, 96, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 76: Ósmio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
