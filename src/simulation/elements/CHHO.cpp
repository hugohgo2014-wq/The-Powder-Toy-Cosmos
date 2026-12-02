#include "ElementExtraCommon.h"

void Element::Element_CHHO()
{
    SetupExtraElement(*this, "CHHO", "HO", 0x31CC77_rgb, SC_CHEM, TYPE_PART, 87, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 67: Hólmio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
