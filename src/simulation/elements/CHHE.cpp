#include "ElementExtraCommon.h"

void Element::Element_CHHE()
{
    SetupExtraElement(*this, "CHHE", "HE", 0xA0E046_rgb, SC_CHEM, TYPE_GAS, 5, 2, 0.04f, 0.75f, 0.98f, 80, 293.15f,
        "Elemento quimico virtual 2: Hélio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
