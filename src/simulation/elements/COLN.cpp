#include "ElementExtraCommon.h"

void Element::Element_COLN()
{
    SetupExtraElement(*this, "COLN", "Colonia celular", 0x7CE6A6_rgb, SC_LIFE, TYPE_PART, 34, 0, 0.05f, 0.26, 0.92, 70, 295.0f,
        "Celula de colonia: regras evolutivas simples, nao representa um organismo complexo.");
    Update = &UpdateMicrobialLife;
}
