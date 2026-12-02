#include "ElementExtraCommon.h"

void Element::Element_CHKR()
{
    SetupExtraElement(*this, "CHKR", "KR", 0x86B853_rgb, SC_CHEM, TYPE_GAS, 18, 2, 0.04f, 0.75f, 0.98f, 80, 293.15f,
        "Elemento quimico virtual 36: Criptônio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
