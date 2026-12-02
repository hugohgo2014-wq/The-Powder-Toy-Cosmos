#include "ElementExtraCommon.h"

void Element::Element_GALX()
{
    SetupExtraElement(*this, "GALX", "Galaxia", 0x8B70B7_rgb, SC_COSMOS, TYPE_PART, 28000, 0, 0.00f, 0.0, 0.99, 70, 9000.0f,
        "Semente de galaxia: cria um pequeno braco espiral de estrelas e gas.");
    Update = &UpdateGalaxyExpansion;
    Create = &CreateGalaxyExpansion;
}
