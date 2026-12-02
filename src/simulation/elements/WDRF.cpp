#include "ElementExtraCommon.h"

void Element::Element_WDRF()
{
    SetupExtraElement(*this, "WDRF", "Anã branca", 0xDCEBFF_rgb, SC_COSMOS, TYPE_PART, 5000, 0, 0.00f, 0.12, 0.96, 70, 9999.0f,
        "Anã branca compacta; densidade representada por massa de grade.");
}
