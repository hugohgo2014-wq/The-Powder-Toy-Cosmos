#include "ElementExtraCommon.h"

void Element::Element_CHAU()
{
    SetupExtraElement(*this, "CHAU", "AU", 0xC431CC_rgb, SC_CHEM, TYPE_PART, 99, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 79: Ouro. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
