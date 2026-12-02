#include "ElementExtraCommon.h"

void Element::Element_CHPO()
{
    SetupExtraElement(*this, "CHPO", "PO", 0xB85386_rgb, SC_CHEM, TYPE_PART, 100, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 84: Polônio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
