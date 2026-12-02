#include "ElementExtraCommon.h"

void Element::Element_CHCO()
{
    SetupExtraElement(*this, "CHCO", "CO", 0x3D2CB8_rgb, SC_CHEM, TYPE_PART, 47, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 27: Cobalto. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
