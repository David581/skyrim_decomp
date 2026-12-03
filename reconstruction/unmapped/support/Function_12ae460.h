// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x1283590 (unmapped/support/Function_1283590): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_12ae460, Base_12ae460, Cleanup, base08, callback, unk00: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <functional>

struct Base_12ae460
{
    void Cleanup() noexcept;
    std::uint8_t unk00[0x40];
};

static_assert(sizeof(Base_12ae460) == 0x40, "Base_12ae460 size");

class Function_12ae460
{
public:
    ~Function_12ae460();  // compared: 0x12ae460

    std::uint64_t unk00;
    Base_12ae460 base08;
    std::function<void()> callback;
};

static_assert(offsetof(Function_12ae460, base08) == 0x08, "base08 offset");

static_assert(offsetof(Function_12ae460, callback) == 0x48, "callback offset");
