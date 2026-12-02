#include "ElementExtraCommon.h"

void Element::Element_STRG()
{
    SetupExtraElement(*this, "STRG", "Estrela G", 0xFFE08A_rgb, SC_COSMOS, TYPE_PART, 1800, 0, 0.00f, 0.15, 0.97, 70, 5800.0f,
        "Estrela amarela semelhante ao Sol, classe G (modelo visual).");
}
