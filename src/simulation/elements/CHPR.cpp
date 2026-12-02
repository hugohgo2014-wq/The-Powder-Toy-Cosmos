#include "ElementExtraCommon.h"

void Element::Element_CHPR()
{
    SetupExtraElement(*this, "CHPR", "PR", 0x36E0BC_rgb, SC_CHEM, TYPE_PART, 79, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 59: Praseodímio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
