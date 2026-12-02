// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSImagespaceShaderISDownsampleCS, Function150a6f0, DownsampleTable, gDsTagA, gDsTagB, gDsTagC, gDsTagD, unk20, unk28: GUESS(low)
#pragma once

#include <cstdint>

extern const char gDsTagA;
extern const char gDsTagB;
extern const char gDsTagC;
extern const char gDsTagD;

struct DownsampleTable
{
    const void*   a;      // 00
    const void*   b;      // 08
    const void*   c;      // 10
    const void*   d;      // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(DownsampleTable) == 0x30, "DownsampleTable size");

class BSImagespaceShaderISDownsampleCS
{
public:
    DownsampleTable* Function150a6f0(DownsampleTable* a_out);
};
