// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x57e820 (reconstruction/unmapped/support/Obj57e820.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj5fddc0, Function5fddc0, Invoke, Callback, callback: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// Holds a callback and forwards calls to it.
class Obj5fddc0
{
public:
    using Callback = void (*)(std::uint32_t, void*, void*);

    void Function5fddc0(const std::uint32_t& a_key, void* const& a_value, void* a_context);

    // Calls the callback; nothing may throw out of it.
    void Invoke(const std::uint32_t& a_key, void* const& a_value, void* a_context) noexcept
    {
        callback(a_key, a_value, a_context);
    }

    std::uint64_t unk00;     // 00
    Callback      callback;  // 08
};
