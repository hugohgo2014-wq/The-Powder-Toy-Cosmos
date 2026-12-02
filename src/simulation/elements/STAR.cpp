#include "ElementExtraCommon.h"
#include "FIRE.h"

static int graphics(GRAPHICS_FUNC_ARGS);

void Element::Element_STAR()
{
    SetupExtraElement(*this, "STAR", "Estrela", 0xFFF1B8_rgb, SC_COSMOS, TYPE_SOLID,
        55000, 0, 0.0f, 0.0f, 0.99f, 90, 5778.0f,
        "Estrela: nucleo estavel e luminoso que participa da gravidade newtoniana.");
    Graphics = &graphics;
}

static int graphics(GRAPHICS_FUNC_ARGS)
{
    // Warm white stellar photosphere with a soft additive corona.
    *colr = 255;
    *colg = 236;
    *colb = 190;

    *firea = 255;
    *firer = 255;
    *fireg = 158;
    *fireb = 54;

    *pixel_mode = PMODE_GLOW | PMODE_ADD;
    *pixel_mode |= FIRE_ADD;
    return 0;
}
