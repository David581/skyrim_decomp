// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj57e820, Function57e820, Invoke, Callback, callback: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// Holds a callback and forwards calls to it.
class Obj57e820
{
public:
    using Callback = void (*)(std::uint32_t, void*, void*);

    void Function57e820(const std::uint32_t& a_key, void* const& a_value, void* a_context);

    // Calls the callback; nothing may throw out of it.
    void Invoke(const std::uint32_t& a_key, void* const& a_value, void* a_context) noexcept
    {
        callback(a_key, a_value, a_context);
    }

    std::uint64_t unk00;     // 00
    Callback      callback;  // 08
};
