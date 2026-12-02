#include "ElementExtraCommon.h"

void Element::Element_MUDX()
{
    SetupExtraElement(*this, "MUDX", "Lama", 0x786044_rgb, SC_LIQUID, TYPE_LIQUID, 55, 0, 0.04f, 0.22, 0.82, 70, 293.0f,
        "Mistura viscosa simplificada de agua e sedimento; forma-se por contato com areia em movimento.");
}
