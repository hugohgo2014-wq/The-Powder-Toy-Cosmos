#include "ElementExtraCommon.h"

void Element::Element_CHIR()
{
    SetupExtraElement(*this, "CHIR", "IR", 0x5596E0_rgb, SC_CHEM, TYPE_PART, 97, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 77: Irídio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
