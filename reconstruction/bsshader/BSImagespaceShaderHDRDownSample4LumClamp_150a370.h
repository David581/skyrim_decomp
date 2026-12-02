// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSImagespaceShaderHDRDownSample4LumClamp, Function150a370, unk00, unk08, unk10, unk18, unk20, unk28, g_table0, g_table1, g_table2, g_table3: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint64_t g_table0[];
extern const std::uint64_t g_table1[];
extern const std::uint64_t g_table2[];
extern const std::uint64_t g_table3[];

class BSImagespaceShaderHDRDownSample4LumClamp
{
public:
    static BSImagespaceShaderHDRDownSample4LumClamp* Function150a370(void* a_unused, BSImagespaceShaderHDRDownSample4LumClamp* a_out);

    const void*   unk00;  // 00
    const void*   unk08;  // 08
    const void*   unk10;  // 10
    const void*   unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(BSImagespaceShaderHDRDownSample4LumClamp) == 0x30, "BSImagespaceShaderHDRDownSample4LumClamp size");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, unk20) == 0x20, "unk20 offset");
