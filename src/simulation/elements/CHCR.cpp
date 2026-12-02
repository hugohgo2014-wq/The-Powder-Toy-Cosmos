#include "ElementExtraCommon.h"

void Element::Element_CHCR()
{
    SetupExtraElement(*this, "CHCR", "CR", 0xB753B8_rgb, SC_CHEM, TYPE_PART, 44, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 24: Cromo. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
