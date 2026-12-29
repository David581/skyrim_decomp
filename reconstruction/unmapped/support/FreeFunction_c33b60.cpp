// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing through hkVector4.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc33b60 Functionc33b60
// CI hash: 0xc33b60 ?Functionc33b60@@YAXPEAUhkVector4@@PEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_c33b60.h"

#include <cstdint>

// Copies two vectors, component by component.
void Functionc33b60(hkVector4* a_destination, const hkVector4* a_source)
{
    // The numbers are moved as plain words, so every bit pattern arrives unchanged.
    const std::uint32_t* source = reinterpret_cast<const std::uint32_t*>(a_source);
    std::uint32_t* destination = reinterpret_cast<std::uint32_t*>(a_destination);
    std::int32_t remaining = 2;
    do {
        const std::uint32_t x = source[0];
        const std::uint32_t y = source[1];
        const std::uint32_t z = source[2];
        const std::uint32_t w = source[3];
        destination[0] = x;
        destination[1] = y;
        destination[2] = z;
        destination[3] = w;
        source += 4;
        destination += 4;
        --remaining;
    } while (remaining > 0);
}
