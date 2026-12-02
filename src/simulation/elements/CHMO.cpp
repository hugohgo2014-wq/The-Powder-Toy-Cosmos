#include "ElementExtraCommon.h"

void Element::Element_CHMO()
{
    SetupExtraElement(*this, "CHMO", "MO", 0xB83959_rgb, SC_CHEM, TYPE_PART, 62, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 42: Molibdênio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
