// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x2460f0 (unmapped/support/Function_2460f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_513c60, Function_513c60::Function513c60, Dispatcher_513c60, pObj, pSub, uiCount, unk000: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstddef>

struct Dispatcher_513c60
{
    void*         pObj;
    void*         pSub;
    std::uint32_t uiCount;
};

struct SubD0_513c60
{
    std::uint8_t  unk00[0x60];  // 00
    std::uint64_t pool60;       // 60
};

static_assert(offsetof(SubD0_513c60, pool60) == 0x60, "pool60 offset");

class Function_513c60
{
public:
    std::uint32_t Function513c60(void* a_sub);  // compared: 0x513c60

    std::uint8_t  unk000[0xD0];  // 000
    SubD0_513c60  subD0;         // 0D0
};

static_assert(offsetof(Function_513c60, subD0) == 0xD0, "subD0 offset");
