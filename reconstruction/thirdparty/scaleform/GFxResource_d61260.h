// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxResource::Functiond61260, GFxResource::Functiond06980: GUESS(low)
#pragma once

#include <cstdint>

class GFxResource
{
public:
    // 0xd06980 callee; declared only, it is bound by compare.
    static void Functiond06980(void* a_obj);

    static void* Functiond61260(void* a_ignored, void* a_obj);
};
