// Near miss: 84.95% | other
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2f5240 TESObjectREFR::Function2f5240
// Adapted bodies: none
#include "include/2f5240/TESObjectREFR_2f5240.h"

// Tells whether bit number `index` of a flag byte is set; the byte is passed by value.
inline bool IsFlagSet(std::uint8_t byteValue, std::uint8_t index)
{
    return ((byteValue >> index) & 1) != 0;
}

void TESObjectREFR::Function2f5240(bool enable)
{
    RefrNodeStand* node;
    if (this == g_cachedRefr_tls_0x5f8) {
        node = g_cachedNode_tls_0x5f0;
    } else {
        if (!loadedState) {
            return;
        }
        node = loadedState->node;
    }
    if (!node) {
        return;
    }
    if (loadedState && IsFlagSet(loadedState->flags, 1)) {
        Update2f52b0(node, enable);
    }
}
