#include "ElementExtraCommon.h"

void Element::Element_CHRN()
{
    SetupExtraElement(*this, "CHRN", "RN", 0xE0D246_rgb, SC_CHEM, TYPE_GAS, 43, 2, 0.04f, 0.75f, 0.98f, 80, 293.15f,
        "Elemento quimico virtual 86: Radônio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
