#include "ElementExtraCommon.h"

void Element::Element_STRM()
{
    SetupExtraElement(*this, "STRM", "Estrela M", 0xFF654F_rgb, SC_COSMOS, TYPE_PART, 1200, 0, 0.00f, 0.15, 0.97, 70, 3200.0f,
        "Anã vermelha, classe espectral M (modelo visual).");
}
