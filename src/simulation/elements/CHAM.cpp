#include "ElementExtraCommon.h"

void Element::Element_CHAM()
{
    SetupExtraElement(*this, "CHAM", "AM", 0x6636E0_rgb, SC_CHEM, TYPE_PART, 100, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 95: Amerício. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
