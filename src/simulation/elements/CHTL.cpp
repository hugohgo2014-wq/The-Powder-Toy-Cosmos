#include "ElementExtraCommon.h"

void Element::Element_CHTL()
{
    SetupExtraElement(*this, "CHTL", "TL", 0xB86F46_rgb, SC_CHEM, TYPE_PART, 100, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 81: Tálio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
