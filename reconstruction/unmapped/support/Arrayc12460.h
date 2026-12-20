// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Arrayc12460, ClearAndDeallocate: GUESS(low) STANDIN; a growable array of 4-byte elements freed through a global
// heap allocator; element class and owner unknown
#pragma once

#include <cstdint>

#include "Global20bce08.h"

// The top bit of the capacity word marks storage the array does not own.
class Arrayc12460
{
public:
    void ClearAndDeallocate();  // compared: 0xc12460

    std::uint32_t* data;             // 00
    std::int32_t size;               // 08
    std::int32_t capacityAndFlags;   // 0C
};
