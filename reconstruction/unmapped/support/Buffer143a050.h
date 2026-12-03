// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FreeFn_143a050, InnerBuffer_143a050, Buffer143a050, g_allocReady_143a050, g_freeFn_143a050, Clear, begin, end, cap, inner, extra: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

using FreeFn_143a050 = void (*)(void*);

extern std::uint64_t g_allocReady_143a050;

extern FreeFn_143a050 g_freeFn_143a050;

struct InnerBuffer_143a050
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

    ~InnerBuffer_143a050()
    {
        if (begin != nullptr) {
            if (g_allocReady_143a050 != 0 && g_freeFn_143a050 != nullptr) {
                g_freeFn_143a050(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

struct Buffer143a050
{
    InnerBuffer_143a050 inner;  // 0x00
    void* extra;                // 0x18

    ~Buffer143a050();
};

static_assert(sizeof(Buffer143a050) == 0x20, "Buffer143a050 size");
