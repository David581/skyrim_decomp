// Source exposure: mixed (sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// hkaQuantizedAnimation, swizzleEndian16, swizzleEndian32: SYMBOLS(tesv-2013-map)
// SwapBytes, a_first, a_second, a_values, a_count: GUESS(low)
#pragma once

#include <cstdint>

// Only the two byte order helpers are declared; the animation's own members are left out.
class hkaQuantizedAnimation
{
public:
    // Reverses the byte order of a_count 16-bit values in place.
    static void swizzleEndian16(void* a_values, int a_count);  // compared: 0xbfee70
    // Reverses the byte order of a_count 32-bit values in place.
    static void swizzleEndian32(void* a_values, int a_count);  // compared: 0xbfeeb0

private:
    static void SwapBytes(std::uint8_t& a_first, std::uint8_t& a_second)
    {
        std::uint8_t first = a_first;
        a_first = a_second;
        a_second = first;
    }
};
