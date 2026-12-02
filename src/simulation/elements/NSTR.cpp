#include "ElementExtraCommon.h"

void Element::Element_NSTR()
{
    SetupExtraElement(*this, "NSTR", "Estrela de nêutrons", 0xD1F4FF_rgb, SC_COSMOS, TYPE_PART, 12000, 0, 0.00f, 0.1, 0.95, 70, 9999.0f,
        "Estrela de nêutrons: remanescente estelar extremamente compacto (modelo 2D).");
}
