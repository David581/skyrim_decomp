// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_1283590, Base_1283590, Cleanup, base08, callback, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Base_1283590
{
    void Cleanup() noexcept;
    std::uint8_t unk00[0x40];
};
static_assert(sizeof(Base_1283590) == 0x40, "Base_1283590 size");

class Function_1283590
{
public:
    ~Function_1283590();  // compared: 0x1283590

    std::uint64_t unk00;
    Base_1283590 base08;
    std::function<void()> callback;
};
static_assert(offsetof(Function_1283590, base08) == 0x08, "base08 offset");
static_assert(offsetof(Function_1283590, callback) == 0x48, "callback offset");
