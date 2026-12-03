// Source exposure: binary-analysis
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x12a5b0 (unmapped/support/CallbackEntry12a5b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// CallbackEntry15e46e0: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
#include <functional>

struct CallbackEntry15e46e0
{
    CallbackEntry15e46e0();  // compared: 0x15e46e0

    std::uint32_t id;                // 0x00
    std::function<void()> callback;  // 0x08
};
