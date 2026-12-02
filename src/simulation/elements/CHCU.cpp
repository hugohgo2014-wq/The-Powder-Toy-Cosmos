#include "ElementExtraCommon.h"

void Element::Element_CHCU()
{
    SetupExtraElement(*this, "CHCU", "CU", 0xE05596_rgb, SC_CHEM, TYPE_PART, 49, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 29: Cobre. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
