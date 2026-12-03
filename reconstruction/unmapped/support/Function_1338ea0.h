// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x1283590 (unmapped/support/Function_1283590): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_1338ea0, Base_1338ea0, Cleanup, base08, callback, unk00: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <functional>

struct Base_1338ea0
{
    void Cleanup() noexcept;
    std::uint8_t unk00[0x40];
};

static_assert(sizeof(Base_1338ea0) == 0x40, "Base_1338ea0 size");

class Function_1338ea0
{
public:
    ~Function_1338ea0();  // compared: 0x1338ea0

    std::uint64_t unk00;
    Base_1338ea0 base08;
    std::function<void()> callback;
};

static_assert(offsetof(Function_1338ea0, base08) == 0x08, "base08 offset");

static_assert(offsetof(Function_1338ea0, callback) == 0x48, "callback offset");
