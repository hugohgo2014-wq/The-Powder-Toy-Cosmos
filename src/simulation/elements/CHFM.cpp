#include "ElementExtraCommon.h"

void Element::Element_CHFM()
{
    SetupExtraElement(*this, "CHFM", "FM", 0xB85CCC_rgb, SC_CHEM, TYPE_PART, 100, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 100: Férmio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
