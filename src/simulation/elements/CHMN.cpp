#include "ElementExtraCommon.h"

void Element::Element_CHMN()
{
    SetupExtraElement(*this, "CHMN", "MN", 0x4ECCA7_rgb, SC_CHEM, TYPE_PART, 45, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 25: Manganês. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
