#include "ElementExtraCommon.h"

void Element::Element_STRF()
{
    SetupExtraElement(*this, "STRF", "Estrela F", 0xFFF5D6_rgb, SC_COSMOS, TYPE_PART, 2000, 0, 0.00f, 0.15, 0.97, 70, 7500.0f,
        "Estrela branco-amarelada, classe espectral F (modelo visual).");
}
