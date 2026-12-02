#include "ElementExtraCommon.h"

void Element::Element_CHTE()
{
    SetupExtraElement(*this, "CHTE", "TE", 0xCCB95C_rgb, SC_CHEM, TYPE_PART, 72, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 52: Telúrio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
