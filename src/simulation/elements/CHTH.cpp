#include "ElementExtraCommon.h"

void Element::Element_CHTH()
{
    SetupExtraElement(*this, "CHTH", "TH", 0x395AB8_rgb, SC_CHEM, TYPE_PART, 100, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 90: Tório. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
