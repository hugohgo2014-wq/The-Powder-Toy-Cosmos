#include "ElementExtraCommon.h"

void Element::Element_CHCL()
{
    SetupExtraElement(*this, "CHCL", "CL", 0x55DBE0_rgb, SC_CHEM, TYPE_GAS, 8, 2, 0.04f, 0.75f, 0.98f, 80, 293.15f,
        "Elemento quimico virtual 17: Cloro. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
