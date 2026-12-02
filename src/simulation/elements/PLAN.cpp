#include "ElementExtraCommon.h"

void Element::Element_PLAN()
{
    SetupExtraElement(*this, "PLAN", "Planeta", 0x3C9B59_rgb, SC_COSMOS, TYPE_PART, 8500, 0, 0.00f, 0.18, 0.95, 70, 288.0f,
        "Corpo planetario com massa gravitacional; temperatura ajustavel pela ferramenta de calor.");
}
