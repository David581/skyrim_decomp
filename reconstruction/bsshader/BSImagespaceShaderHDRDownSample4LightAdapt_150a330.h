// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSImagespaceShaderHDRDownSample4LightAdapt, Function150a330: GUESS(low)
// kTable00, kTable08, kTable10, kTable18 (addresses only, no symbol known): GUESS(low)
// DownSampleAdaptBlock, table00, table08, table10, table18, unk20, unk28: GUESS(low)
#pragma once

#include <cstdint>

extern const char kTable00[];  // address stored at 00
extern const char kTable08[];  // address stored at 08
extern const char kTable10[];  // address stored at 10
extern const char kTable18[];  // address stored at 18

struct DownSampleAdaptBlock
{
    const void* table00;  // 00
    const void* table08;  // 08
    const void* table10;  // 10
    const void* table18;  // 18
    void*       unk20;    // 20
    void*       unk28;    // 28
};
static_assert(sizeof(DownSampleAdaptBlock) == 0x30, "DownSampleAdaptBlock size");

class BSImagespaceShaderHDRDownSample4LightAdapt
{
public:
    DownSampleAdaptBlock* Function150a330(DownSampleAdaptBlock* a_out);
};
