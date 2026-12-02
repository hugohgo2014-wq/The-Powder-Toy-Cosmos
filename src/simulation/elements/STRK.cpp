#include "ElementExtraCommon.h"

void Element::Element_STRK()
{
    SetupExtraElement(*this, "STRK", "Estrela K", 0xFFB36B_rgb, SC_COSMOS, TYPE_PART, 1500, 0, 0.00f, 0.15, 0.97, 70, 4500.0f,
        "Estrela alaranjada, classe espectral K (modelo visual).");
}
