#include "ElementExtraCommon.h"

void Element::Element_CHO()
{
    SetupExtraElement(*this, "CHO", "O", 0xE0658E_rgb, SC_CHEM, TYPE_GAS, 5, 2, 0.04f, 0.75f, 0.98f, 80, 293.15f,
        "Elemento quimico virtual 8: Oxigênio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
