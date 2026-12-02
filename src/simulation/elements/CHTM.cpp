#include "ElementExtraCommon.h"

void Element::Element_CHTM()
{
    SetupExtraElement(*this, "CHTM", "TM", 0x4655B8_rgb, SC_CHEM, TYPE_PART, 89, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 69: Túlio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
