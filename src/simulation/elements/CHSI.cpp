#include "ElementExtraCommon.h"

void Element::Element_CHSI()
{
    SetupExtraElement(*this, "CHSI", "SI", 0x4653E0_rgb, SC_CHEM, TYPE_PART, 34, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 14: Silício. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
