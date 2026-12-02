#include "ElementExtraCommon.h"

void Element::Element_NEBU()
{
    SetupExtraElement(*this, "NEBU", "Nebulosa", 0xA75FA8_rgb, SC_COSMOS, TYPE_GAS, 1800, 0, 0.02f, 0.5f, 0.96, 70, 80.0f,
        "Nuvem de gas interestelar decorativa e gravitacionalmente ativa.");
}
