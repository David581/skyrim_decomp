// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// 0x10687b0 Function10687b0
// Adapted bodies: none
#include "FreeFunction_10687b0.h"

// Returns false when the layer index is one of the twelve masked layers, true otherwise.
bool Function10687b0(std::uint32_t a_layer)
{
    return a_layer != 4 && a_layer != 5 && a_layer != 6 && a_layer != 7 &&
           a_layer != 10 && a_layer != 11 && a_layer != 12 &&
           a_layer != 16 && a_layer != 17 &&
           a_layer != 22 && a_layer != 23 && a_layer != 24;
}
