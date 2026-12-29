// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13cdc0 Function13cdc0
// CI hash: 0x13cdc0 ?Function13cdc0@@YA_KPEBUVec_13cdc0@@_K@Z
// Adapted bodies: none
#include "FreeFunction_13cdc0.h"

// The room for a larger array: half as much again, or the asked size when that is more or when the growth does not fit.
std::size_t Function13cdc0(const Vec_13cdc0* a_vec, std::size_t a_newSize)
{
    const std::size_t oldCapacity = static_cast<std::size_t>(a_vec->end - a_vec->first);
    const std::size_t maxSize = static_cast<std::size_t>(-1) / sizeof(VectorRecord13ce10);
    const std::size_t half = oldCapacity / 2;
    if (oldCapacity > maxSize - half) {
        return a_newSize;
    }
    const std::size_t geometric = oldCapacity + half;
    if (geometric < a_newSize) {
        return a_newSize;
    }
    return geometric;
}
