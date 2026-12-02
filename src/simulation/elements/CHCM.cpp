#include "ElementExtraCommon.h"

void Element::Element_CHCM()
{
    SetupExtraElement(*this, "CHCM", "CM", 0x54B853_rgb, SC_CHEM, TYPE_PART, 100, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 96: Cúrio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
