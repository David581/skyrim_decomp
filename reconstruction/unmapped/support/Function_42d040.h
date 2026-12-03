// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x2460f0 (unmapped/support/Function_2460f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_42d040, Function_42d040::Function42d040, Dispatcher_42d040, pObj, pSub, uiCount, unk000: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstddef>

struct Dispatcher_42d040
{
    void*         pObj;
    void*         pSub;
    std::uint32_t uiCount;
};

struct SubD0_42d040
{
    std::uint8_t  unk00[0x60];  // 00
    std::uint64_t pool60;       // 60
};

static_assert(offsetof(SubD0_42d040, pool60) == 0x60, "pool60 offset");

class Function_42d040
{
public:
    std::uint32_t Function42d040(void* a_sub);  // compared: 0x42d040

    std::uint8_t  unk000[0xD0];  // 000
    SubD0_42d040  subD0;         // 0D0
};

static_assert(offsetof(Function_42d040, subD0) == 0xD0, "subD0 offset");
