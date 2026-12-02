#include "ElementExtraCommon.h"

void Element::Element_CHTC()
{
    SetupExtraElement(*this, "CHTC", "TC", 0x3186CC_rgb, SC_CHEM, TYPE_PART, 63, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 43: Tecnécio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
