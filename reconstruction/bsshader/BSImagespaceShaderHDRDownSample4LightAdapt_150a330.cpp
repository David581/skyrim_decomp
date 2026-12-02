// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x150a330 BSImagespaceShaderHDRDownSample4LightAdapt::Function150a330
// CI hash: 0x150a330 ?Function150a330@BSImagespaceShaderHDRDownSample4LightAdapt@@QEAAPEAUDownSampleAdaptBlock@@PEAU2@@Z
// Adapted bodies: none
#include "BSImagespaceShaderHDRDownSample4LightAdapt_150a330.h"

// Fills a_out with four table addresses and two null words, then returns a_out.
// Owner kept as the file's class: the listing shows no other owner, and no base class is assumed.
// Not static, although the body does not use this: a static member would take a_out in the first
// argument register, and the listing takes it in the second.
DownSampleAdaptBlock* BSImagespaceShaderHDRDownSample4LightAdapt::Function150a330(DownSampleAdaptBlock* a_out)
{
    a_out->table00 = kTable00;
    a_out->table08 = kTable08;
    a_out->table10 = kTable10;
    a_out->table18 = kTable18;
    a_out->unk20 = nullptr;
    a_out->unk28 = nullptr;
    return a_out;
}
