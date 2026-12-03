// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FreeFn_142e5a0, InnerBuffer_142e5a0, Buffer142e5a0, g_allocReady_142e5a0, g_freeFn_142e5a0, Clear, begin, end, cap, inner, extra: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

using FreeFn_142e5a0 = void (*)(void*);

extern std::uint64_t g_allocReady_142e5a0;

extern FreeFn_142e5a0 g_freeFn_142e5a0;

struct InnerBuffer_142e5a0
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

    ~InnerBuffer_142e5a0()
    {
        if (begin != nullptr) {
            if (g_allocReady_142e5a0 != 0 && g_freeFn_142e5a0 != nullptr) {
                g_freeFn_142e5a0(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

struct Buffer142e5a0
{
    InnerBuffer_142e5a0 inner;  // 0x00
    void* extra;                // 0x18

    ~Buffer142e5a0();
};

static_assert(sizeof(Buffer142e5a0) == 0x20, "Buffer142e5a0 size");
