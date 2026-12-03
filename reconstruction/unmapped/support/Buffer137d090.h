// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FreeFn_137d090, InnerBuffer_137d090, Buffer137d090, g_allocReady_137d090, g_freeFn_137d090, Clear, begin, end, cap, inner, extra: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

using FreeFn_137d090 = void (*)(void*);

extern std::uint64_t g_allocReady_137d090;

extern FreeFn_137d090 g_freeFn_137d090;

struct InnerBuffer_137d090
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

    ~InnerBuffer_137d090()
    {
        if (begin != nullptr) {
            if (g_allocReady_137d090 != 0 && g_freeFn_137d090 != nullptr) {
                g_freeFn_137d090(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

struct Buffer137d090
{
    InnerBuffer_137d090 inner;  // 0x00
    void* extra;                // 0x18

    ~Buffer137d090();
};

static_assert(sizeof(Buffer137d090) == 0x20, "Buffer137d090 size");
