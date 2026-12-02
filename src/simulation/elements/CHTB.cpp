#include "ElementExtraCommon.h"

void Element::Element_CHTB()
{
    SetupExtraElement(*this, "CHTB", "TB", 0xDCE055_rgb, SC_CHEM, TYPE_PART, 85, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 65: Térbio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
