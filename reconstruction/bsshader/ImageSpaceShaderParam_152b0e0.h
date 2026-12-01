// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ImageSpaceShaderParam, values, unk00, unk08, unk10, unk18, unk20, unk28, Function152b0e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ImageSpaceShaderParam
{
public:
    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    std::uint64_t unk18;   // 18
    std::uint64_t unk20;   // 20
    std::uint64_t unk28;   // 28
    float*        values;  // 30

    void Function152b0e0(std::int32_t a_index, float a_x, float a_y, float a_z, float a_w);
};
static_assert(offsetof(ImageSpaceShaderParam, values) == 0x30, "values offset");
