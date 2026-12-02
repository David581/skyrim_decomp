// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ImageSpaceShaderParam, ImageSpaceShaderParamRecord, values, id, x, y, z, unk00-unk38: GUESS(low)
// Function152b120: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ImageSpaceShaderParamRecord
{
    std::uint32_t id;  // 00
    float         x;   // 04
    float         y;   // 08
    float         z;   // 0C
};
static_assert(sizeof(ImageSpaceShaderParamRecord) == 0x10, "ImageSpaceShaderParamRecord size");

class ImageSpaceShaderParam
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38

    float* values;  // 40 (4-byte slots; four per index, slot 0 holds the integer id)

    void Function152b120(int a_index, const ImageSpaceShaderParamRecord* a_src);
};
static_assert(offsetof(ImageSpaceShaderParam, values) == 0x40, "ImageSpaceShaderParam::values offset");
