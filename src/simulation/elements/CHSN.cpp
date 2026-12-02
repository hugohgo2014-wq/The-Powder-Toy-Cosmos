#include "ElementExtraCommon.h"

void Element::Element_CHSN()
{
    SetupExtraElement(*this, "CHSN", "SN", 0xE046A1_rgb, SC_CHEM, TYPE_PART, 70, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 50: Estanho. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
