// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSImagespaceShaderBlur7, Function1509d30, BlurTable, gTagA, gTagB, gTagC, gTagD, unk20, unk28: GUESS(low)
#pragma once

#include <cstdint>

extern const char gTagA;
extern const char gTagB;
extern const char gTagC;
extern const char gTagD;

struct BlurTable
{
    const void*   a;      // 00
    const void*   b;      // 08
    const void*   c;      // 10
    const void*   d;      // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(BlurTable) == 0x30, "BlurTable size");

class BSImagespaceShaderBlur7
{
public:
    BlurTable* Function1509d30(BlurTable* a_out);
};
