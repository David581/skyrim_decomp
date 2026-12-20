// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj105c720, Array105c720: GUESS(low) STANDIN; an owner of a growable array freed through a global heap allocator;
// owner and element classes unknown
#pragma once

#include <cstdint>

#include "Global20bce08.h"

// An array of pointers; the top bit of the capacity word marks storage the array does not own.
class Array105c720
{
public:
    ~Array105c720()
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000) == 0) {
            FreeElements(data, capacityAndFlags & 0x3FFFFFFF);
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }

    // frees storage for a count of elements through the global heap allocator
    static void FreeElements(void** a_data, std::int32_t a_count)
    {
        Allocator20bce08& allocator = Global20bce08::unk;
        allocator.BufFree(a_data, a_count * static_cast<std::int32_t>(sizeof(void*)));
    }

    void** data;                     // 00
    std::int32_t size;               // 08
    std::int32_t capacityAndFlags;   // 0C
};

class Obj105c720
{
public:
    ~Obj105c720();  // compared: 0x105c720

    void* unk00;          // 00
    void* unk08;          // 08
    void* unk10;          // 10
    Array105c720 unk18;    // 18
};
