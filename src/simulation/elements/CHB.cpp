#include "ElementExtraCommon.h"

void Element::Element_CHB()
{
    SetupExtraElement(*this, "CHB", "B", 0xE0A155_rgb, SC_CHEM, TYPE_PART, 25, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 5: Boro. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
