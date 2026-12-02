#include "ElementExtraCommon.h"

void Element::Element_REDG()
{
    SetupExtraElement(*this, "REDG", "Gigante vermelha", 0xE94A32_rgb, SC_COSMOS, TYPE_PART, 4000, 0, 0.00f, 0.12, 0.96, 70, 3500.0f,
        "Gigante vermelha em estágio evolutivo tardio (modelo visual).");
}
