#include "ElementExtraCommon.h"

void Element::Element_CHYB()
{
    SetupExtraElement(*this, "CHYB", "YB", 0x7BCC3F_rgb, SC_CHEM, TYPE_PART, 90, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 70: Itérbio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
