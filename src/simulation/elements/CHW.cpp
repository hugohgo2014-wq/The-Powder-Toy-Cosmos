#include "ElementExtraCommon.h"

void Element::Element_CHW()
{
    SetupExtraElement(*this, "CHW", "W", 0x8546E0_rgb, SC_CHEM, TYPE_PART, 94, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 74: Tungstênio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
