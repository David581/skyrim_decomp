// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x150a6f0 BSImagespaceShaderISDownsampleCS::Function150a6f0
// CI hash: 0x150a6f0 ?Function150a6f0@BSImagespaceShaderISDownsampleCS@@QEAAPEAUDownsampleTable@@PEAU2@@Z
// Adapted bodies: none
#include "BSImagespaceShaderISDownsampleCS_150a6f0.h"

// Initialises a table: four static pointers, then two zeroed words; returns the table.
DownsampleTable* BSImagespaceShaderISDownsampleCS::Function150a6f0(DownsampleTable* a_out)
{
    a_out->a = &gDsTagA;
    a_out->b = &gDsTagB;
    a_out->c = &gDsTagC;
    a_out->d = &gDsTagD;
    a_out->unk20 = 0;
    a_out->unk28 = 0;
    return a_out;
}
