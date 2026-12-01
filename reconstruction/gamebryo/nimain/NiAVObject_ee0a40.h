// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiAVObject, Functionee0a40, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

class NiAVObject
{
public:
    NiAVObject* Functionee0a40(const std::uintptr_t* a_value);  // 0xee0a40

    void*         unk00;  // 00
    void*         unk08;  // 08
    std::uintptr_t unk10;  // 10
};
