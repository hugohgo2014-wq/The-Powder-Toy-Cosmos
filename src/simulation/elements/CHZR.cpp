#include "ElementExtraCommon.h"

void Element::Element_CHZR()
{
    SetupExtraElement(*this, "CHZR", "ZR", 0x815CCC_rgb, SC_CHEM, TYPE_PART, 60, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 40: Zircônio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
