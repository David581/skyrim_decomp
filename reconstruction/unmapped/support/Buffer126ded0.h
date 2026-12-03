// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FreeFn_126ded0, InnerBuffer_126ded0, Buffer126ded0, g_allocReady_126ded0, g_freeFn_126ded0, Clear, begin, end, cap, inner, extra: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

using FreeFn_126ded0 = void (*)(void*);

extern std::uint64_t g_allocReady_126ded0;

extern FreeFn_126ded0 g_freeFn_126ded0;

struct InnerBuffer_126ded0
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

    ~InnerBuffer_126ded0()
    {
        if (begin != nullptr) {
            if (g_allocReady_126ded0 != 0 && g_freeFn_126ded0 != nullptr) {
                g_freeFn_126ded0(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

struct Buffer126ded0
{
    InnerBuffer_126ded0 inner;  // 0x00
    void* extra;                // 0x18

    ~Buffer126ded0();
};

static_assert(sizeof(Buffer126ded0) == 0x20, "Buffer126ded0 size");
