// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x13fa30 (unmapped/support/Func_13fa30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Func_11c4c0: GUESS(low)
#pragma once
#include <cstdint>

struct Func_11c4c0
{
    using Callback = void (*)(void*, std::uint32_t, void*, std::uint32_t);

    static void Invoke(Callback fn, void*&& arg0, std::uint32_t&& arg1, void* arg2, std::uint32_t&& arg3);
};
