// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1509d30 BSImagespaceShaderBlur7::Function1509d30
// CI hash: 0x1509d30 ?Function1509d30@BSImagespaceShaderBlur7@@QEAAPEAUBlurTable@@PEAU2@@Z
// Adapted bodies: none
#include "BSImagespaceShaderBlur7_1509d30.h"

// Initialises a table: four static pointers, then two zeroed words; returns the table.
BlurTable* BSImagespaceShaderBlur7::Function1509d30(BlurTable* a_out)
{
    a_out->a = &gTagA;
    a_out->b = &gTagB;
    a_out->c = &gTagC;
    a_out->d = &gTagD;
    a_out->unk20 = 0;
    a_out->unk28 = 0;
    return a_out;
}
