#include "ElementExtraCommon.h"

void Element::Element_BIOC()
{
    SetupExtraElement(*this, "BIOC", "Microrganismo", 0x4BD879_rgb, SC_LIFE, TYPE_PART, 28, 0, 0.05f, 0.3, 0.94, 70, 295.0f,
        "Celula viva: depende de agua, nutrientes e faixa termica; move-se, reproduz-se e pode formar corpos multicelulares desenhados pelo usuario.");
    Update = &UpdateMicrobialLife;
}
