// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling momusdigital/f4_decomp).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the Fallout 4 decompilation; the units of the two strides and the constants are from the pinned image listing.
// Adapted bodies: BSGraphics::Utility::ConvertUByteToFloatStream, from momusdigital/f4_decomp@ac7151ed (CC0-1.0), src/f4staging/f4blk_141d20000_7_o2.cpp
// 0x10191f0 BSGraphics::Utility::ConvertUByteToFloatStream
// CI hash: 0x10191f0 ?ConvertUByteToFloatStream@Utility@BSGraphics@@YAXPEAMIPEBEIIMMPEBG@Z
#include "FreeFunction_10191f0.h"

// Undoes the packing of floats into bytes: divides by the scale that the packing used and adds the lower limit.
void BSGraphics::Utility::ConvertUByteToFloatStream(float* a_dest, std::uint32_t a_destStride,
    const std::uint8_t* a_source, std::uint32_t a_sourceStride, std::uint32_t a_count, float a_min, float a_max,
    const std::uint16_t* a_vertexMap)
{
    const float scale = 255.0f / (a_max - a_min);
    const std::uint32_t destStep = a_destStride / sizeof(float);
    for (std::uint32_t i = 0; i < a_count; ++i) {
        const std::uint32_t source = a_vertexMap ? a_vertexMap[i] : i;
        *a_dest = a_source[source * a_sourceStride] * (1.0f / scale) + a_min;
        a_dest += destStep;
    }
}
