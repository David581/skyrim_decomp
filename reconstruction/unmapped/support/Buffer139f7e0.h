// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FreeFn_139f7e0, InnerBuffer_139f7e0, Buffer139f7e0, g_allocReady_139f7e0, g_freeFn_139f7e0, Clear, begin, end, cap, inner, extra: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

using FreeFn_139f7e0 = void (*)(void*);

extern std::uint64_t g_allocReady_139f7e0;

extern FreeFn_139f7e0 g_freeFn_139f7e0;

struct InnerBuffer_139f7e0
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

    ~InnerBuffer_139f7e0()
    {
        if (begin != nullptr) {
            if (g_allocReady_139f7e0 != 0 && g_freeFn_139f7e0 != nullptr) {
                g_freeFn_139f7e0(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

struct Buffer139f7e0
{
    InnerBuffer_139f7e0 inner;  // 0x00
    void* extra;                // 0x18

    ~Buffer139f7e0();
};

static_assert(sizeof(Buffer139f7e0) == 0x20, "Buffer139f7e0 size");
