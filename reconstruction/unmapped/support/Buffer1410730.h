// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FreeFn_1410730, InnerBuffer_1410730, Buffer1410730, g_allocReady_1410730, g_freeFn_1410730, Clear, begin, end, cap, inner, extra: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

using FreeFn_1410730 = void (*)(void*);

extern std::uint64_t g_allocReady_1410730;

extern FreeFn_1410730 g_freeFn_1410730;

struct InnerBuffer_1410730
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

    ~InnerBuffer_1410730()
    {
        if (begin != nullptr) {
            if (g_allocReady_1410730 != 0 && g_freeFn_1410730 != nullptr) {
                g_freeFn_1410730(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

struct Buffer1410730
{
    InnerBuffer_1410730 inner;  // 0x00
    void* extra;                // 0x18

    ~Buffer1410730();
};

static_assert(sizeof(Buffer1410730) == 0x20, "Buffer1410730 size");
