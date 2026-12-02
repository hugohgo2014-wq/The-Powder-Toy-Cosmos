#include "ElementExtraCommon.h"

void Element::Element_CHPT()
{
    SetupExtraElement(*this, "CHPT", "PT", 0x99B839_rgb, SC_CHEM, TYPE_PART, 98, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 78: Platina. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
