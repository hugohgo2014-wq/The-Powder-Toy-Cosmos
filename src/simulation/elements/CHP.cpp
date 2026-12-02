#include "ElementExtraCommon.h"

void Element::Element_CHP()
{
    SetupExtraElement(*this, "CHP", "P", 0x61B82C_rgb, SC_CHEM, TYPE_PART, 35, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 15: Fósforo. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
