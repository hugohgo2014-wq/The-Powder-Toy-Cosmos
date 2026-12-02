#include "ElementExtraCommon.h"

void Element::Element_MTRG()
{
    SetupExtraElement(*this, "MTRG", "Magnetar", 0xC38BFF_rgb, SC_COSMOS, TYPE_PART, 18000, 0, 0.00f, 0.1, 0.94, 70, 9999.0f,
        "Magnetar: estrela de nêutrons com campo magnético extremo (efeito visual).");
}
