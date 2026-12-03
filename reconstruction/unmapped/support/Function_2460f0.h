// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function_2460f0, Function_2460f0::Function2460f0, Dispatcher_2460f0, Function2447f0, pObj, pSub, uiCount, unk000: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

struct Dispatcher_2460f0
{
    void*         pObj;
    void*         pSub;
    std::uint32_t uiCount;
};

struct SubD0_2460f0
{
    std::uint8_t  unk00[0x60];  // 00
    std::uint64_t pool60;       // 60
};
static_assert(offsetof(SubD0_2460f0, pool60) == 0x60, "pool60 offset");

class Function_2460f0
{
public:
    std::uint32_t Function2460f0(void* a_sub);  // compared: 0x2460f0

    std::uint8_t  unk000[0xD0];  // 000
    SubD0_2460f0  subD0;         // 0D0
};
static_assert(offsetof(Function_2460f0, subD0) == 0xD0, "subD0 offset");
