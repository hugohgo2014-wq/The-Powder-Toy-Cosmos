#include "ElementExtraCommon.h"

void Element::Element_STRA()
{
    SetupExtraElement(*this, "STRA", "Estrela A", 0xE3E9FF_rgb, SC_COSMOS, TYPE_PART, 2400, 0, 0.00f, 0.15, 0.97, 70, 9000.0f,
        "Estrela branca, classe espectral A (modelo visual).");
}
