#include "ElementExtraCommon.h"

void Element::Element_BHO2()
{
    SetupExtraElement(*this, "BHO2", "Buraco negro", 0x191927_rgb, SC_COSMOS, TYPE_PART, 50000, 0, 0.00f, 0.0, 0.99, 70, 300.0f,
        "Buraco negro com massa elevada na grade gravitacional e acrecao local aproximada.");
    Update = &UpdateBlackHoleExpansion;
}
