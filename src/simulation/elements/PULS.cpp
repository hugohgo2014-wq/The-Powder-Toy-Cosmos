#include "ElementExtraCommon.h"

void Element::Element_PULS()
{
    SetupExtraElement(*this, "PULS", "Pulsar", 0x68D8FF_rgb, SC_COSMOS, TYPE_PART, 16000, 0, 0.00f, 0.1, 0.95, 70, 9999.0f,
        "Pulsar: estrela de nêutrons com emissão periódica simplificada de fótons.");
    Update = &UpdatePulsarExpansion;
    Create = &CreatePulsarExpansion;
}
