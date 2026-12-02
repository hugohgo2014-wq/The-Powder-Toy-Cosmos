#include "ElementExtraCommon.h"

void Element::Element_CHRE()
{
    SetupExtraElement(*this, "CHRE", "RE", 0x2CB83C_rgb, SC_CHEM, TYPE_PART, 95, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 75: Rênio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
