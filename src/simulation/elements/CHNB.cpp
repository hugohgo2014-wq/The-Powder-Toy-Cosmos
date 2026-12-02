#include "ElementExtraCommon.h"

void Element::Element_CHNB()
{
    SetupExtraElement(*this, "CHNB", "NB", 0x55E05A_rgb, SC_CHEM, TYPE_PART, 61, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 41: Nióbio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
