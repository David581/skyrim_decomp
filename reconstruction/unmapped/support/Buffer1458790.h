// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FreeFn_1458790, InnerBuffer_1458790, Buffer1458790, g_allocReady_1458790, g_freeFn_1458790, Clear, begin, end, cap, inner, extra: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

using FreeFn_1458790 = void (*)(void*);

extern std::uint64_t g_allocReady_1458790;

extern FreeFn_1458790 g_freeFn_1458790;

struct InnerBuffer_1458790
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

    ~InnerBuffer_1458790()
    {
        if (begin != nullptr) {
            if (g_allocReady_1458790 != 0 && g_freeFn_1458790 != nullptr) {
                g_freeFn_1458790(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

struct Buffer1458790
{
    InnerBuffer_1458790 inner;  // 0x00
    void* extra;                // 0x18

    ~Buffer1458790();
};

static_assert(sizeof(Buffer1458790) == 0x20, "Buffer1458790 size");
