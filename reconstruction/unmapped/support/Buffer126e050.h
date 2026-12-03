// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FreeFn_126e050, InnerBuffer_126e050, Buffer126e050, g_allocReady_126e050, g_freeFn_126e050, Clear, begin, end, cap, inner, extra: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

using FreeFn_126e050 = void (*)(void*);

extern std::uint64_t g_allocReady_126e050;

extern FreeFn_126e050 g_freeFn_126e050;

struct InnerBuffer_126e050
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

    ~InnerBuffer_126e050()
    {
        if (begin != nullptr) {
            if (g_allocReady_126e050 != 0 && g_freeFn_126e050 != nullptr) {
                g_freeFn_126e050(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

struct Buffer126e050
{
    InnerBuffer_126e050 inner;  // 0x00
    void* extra;                // 0x18

    ~Buffer126e050();
};

static_assert(sizeof(Buffer126e050) == 0x20, "Buffer126e050 size");
