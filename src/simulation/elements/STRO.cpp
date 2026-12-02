#include "ElementExtraCommon.h"

void Element::Element_STRO()
{
    SetupExtraElement(*this, "STRO", "Estrela O", 0x9BB8FF_rgb, SC_COSMOS, TYPE_PART, 3500, 0, 0.00f, 0.15, 0.97, 70, 9999.0f,
        "Estrela azul muito quente, classe espectral O (modelo visual).");
}
