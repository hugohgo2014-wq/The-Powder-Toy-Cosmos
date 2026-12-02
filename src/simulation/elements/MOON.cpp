#include "ElementExtraCommon.h"

void Element::Element_MOON()
{
    SetupExtraElement(*this, "MOON", "Lua", 0xA6A7B0_rgb, SC_COSMOS, TYPE_PART, 1200, 0, 0.00f, 0.18, 0.95, 70, 220.0f,
        "Satelite natural simplificado que participa da gravidade newtoniana.");
}
