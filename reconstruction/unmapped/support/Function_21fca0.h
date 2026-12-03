// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_21fca0, Function21fca0, Helper_7c70d0, unk00, unk10, val18, unk1c, unk20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

void Helper_7c70d0(std::uint64_t* a_unk20Ptr, void* a_unk10Ptr, bool a_flag, std::uint64_t a_unk20Val, float* a_out);

class Function_21fca0
{
public:
    void Function21fca0(bool a_flag);  // compared: 0x21fca0

    std::uint8_t unk00[0x10];
    std::uint64_t unk10;
    std::uint32_t val18;
    std::uint32_t unk1c;
    std::uint64_t unk20;
};
static_assert(offsetof(Function_21fca0, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(Function_21fca0, val18) == 0x18, "val18 offset");
static_assert(offsetof(Function_21fca0, unk20) == 0x20, "unk20 offset");
