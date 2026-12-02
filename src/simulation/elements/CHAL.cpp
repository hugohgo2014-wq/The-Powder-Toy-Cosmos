#include "ElementExtraCommon.h"

void Element::Element_CHAL()
{
    SetupExtraElement(*this, "CHAL", "AL", 0xCC684E_rgb, SC_CHEM, TYPE_PART, 33, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 13: Alumínio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
