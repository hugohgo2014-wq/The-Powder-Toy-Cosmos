#include "ElementExtraCommon.h"

void Element::Element_CHZN()
{
    SetupExtraElement(*this, "CHZN", "ZN", 0x3998B8_rgb, SC_CHEM, TYPE_PART, 50, 2, 0.20f, 0.30f, 0.93f, 80, 293.15f,
        "Elemento quimico virtual 30: Zinco. Estado ambiente simplificado; sem reacoes ou procedimentos quimicos reais.");
}
