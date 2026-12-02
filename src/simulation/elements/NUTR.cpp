#include "ElementExtraCommon.h"

void Element::Element_NUTR()
{
    SetupExtraElement(*this, "NUTR", "Nutriente", 0xD1C15A_rgb, SC_OBJECTS, TYPE_PART, 20, 0, 0.02f, 0.25, 0.93, 70, 293.0f,
        "Particula de nutriente virtual consumida pelas celulas da simulacao de vida.");
}
