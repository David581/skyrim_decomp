// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FreeFn_13366c0, InnerBuffer_13366c0, Buffer13366c0, g_allocReady_13366c0, g_freeFn_13366c0, Clear, begin, end, cap, inner, extra: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

using FreeFn_13366c0 = void (*)(void*);

extern std::uint64_t g_allocReady_13366c0;

extern FreeFn_13366c0 g_freeFn_13366c0;

struct InnerBuffer_13366c0
{
    void* begin;  // 0x00
    void* end;    // 0x08
    void* cap;    // 0x10

    void Clear()
    {
        if (begin != end) {
            end = begin;
        }
    }

    ~InnerBuffer_13366c0()
    {
        if (begin != nullptr) {
            if (g_allocReady_13366c0 != 0 && g_freeFn_13366c0 != nullptr) {
                g_freeFn_13366c0(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

struct Buffer13366c0
{
    InnerBuffer_13366c0 inner;  // 0x00
    void* extra;                // 0x18

    ~Buffer13366c0();
};

static_assert(sizeof(Buffer13366c0) == 0x20, "Buffer13366c0 size");
