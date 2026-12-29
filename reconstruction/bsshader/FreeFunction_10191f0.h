// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling momusdigital/f4_decomp).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the Fallout 4 decompilation; the units of the two strides and the constants are from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_7_o2.cpp:469
// BSGraphics, Utility, ConvertUByteToFloatStream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>

namespace BSGraphics
{
    namespace Utility
    {
        // Expands a stream of bytes, where 0 stands for a_min and 255 for a_max, into floats. Both strides are in bytes.
        // With a vertex map, element i of the result comes from the source element that the map names. Compared: 0x10191f0.
        void ConvertUByteToFloatStream(float* a_dest, std::uint32_t a_destStride, const std::uint8_t* a_source,
            std::uint32_t a_sourceStride, std::uint32_t a_count, float a_min, float a_max,
            const std::uint16_t* a_vertexMap);
    }
}
