#include "ElementExtraCommon.h"

void Element::Element_CHS()
{
    SetupExtraElement(*this, "CHS", "S", 0xCC5CA7_rgb, SC_CHEM, TYPE_PART, 36, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 16: Enxofre. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
