#include "ElementExtraCommon.h"

void Element::Element_CHAG()
{
    SetupExtraElement(*this, "CHAG", "AG", 0xE06736_rgb, SC_CHEM, TYPE_PART, 67, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 47: Prata. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
