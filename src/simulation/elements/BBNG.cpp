#include "ElementExtraCommon.h"

void Element::Element_BBNG()
{
    SetupExtraElement(*this, "BBNG", "Big Bang", 0xFFF1A0_rgb, SC_COSMOS, TYPE_PART, 20000, 0, 0.00f, 0.0, 0.99, 70, 9999.0f,
        "Evento expansivo de uma unica ativacao; nao simula toda a cosmologia real.");
    Update = &UpdateBigBangExpansion;
}
