#include "ElementExtraCommon.h"

void Element::Element_CHLA()
{
    SetupExtraElement(*this, "CHLA", "LA", 0x8EB846_rgb, SC_CHEM, TYPE_PART, 77, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 57: Lantânio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
