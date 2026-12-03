// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11b6b0 (unmapped/support/Obj11b6b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj11b7e0, Function11b7e0, callback, context, Callback: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A function pointer and the value it is called with.
class Obj11b7e0
{
public:
    using Callback = void* (*)(void*, std::uint32_t, void*, std::uint32_t);

    void* Function11b7e0(const std::uint32_t& a_first, void* a_second, const std::uint32_t& a_third);

    std::uint64_t unk00;        // 00
    Callback      callback;     // 08
    std::uint64_t unk10;        // 10
    void*         context;      // 18
};
