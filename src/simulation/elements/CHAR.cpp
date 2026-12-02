#include "ElementExtraCommon.h"

void Element::Element_CHAR()
{
    SetupExtraElement(*this, "CHAR", "AR", 0xB89839_rgb, SC_CHEM, TYPE_GAS, 9, 2, 0.04f, 0.75f, 0.98f, 80, 293.15f,
        "Elemento quimico virtual 18: Argônio. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
