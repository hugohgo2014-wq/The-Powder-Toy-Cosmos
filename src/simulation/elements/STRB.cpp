#include "ElementExtraCommon.h"

void Element::Element_STRB()
{
    SetupExtraElement(*this, "STRB", "Estrela B", 0xBBD0FF_rgb, SC_COSMOS, TYPE_PART, 3000, 0, 0.00f, 0.15, 0.97, 70, 9999.0f,
        "Estrela azul-branca, classe espectral B (modelo visual).");
}
