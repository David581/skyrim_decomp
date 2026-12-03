// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FreeFn_147c890, InnerBuffer_147c890, Buffer147c890, g_allocReady_147c890, g_freeFn_147c890, Clear, begin, end, cap, inner, extra: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

using FreeFn_147c890 = void (*)(void*);

extern std::uint64_t g_allocReady_147c890;

extern FreeFn_147c890 g_freeFn_147c890;

struct InnerBuffer_147c890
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

    ~InnerBuffer_147c890()
    {
        if (begin != nullptr) {
            if (g_allocReady_147c890 != 0 && g_freeFn_147c890 != nullptr) {
                g_freeFn_147c890(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

struct Buffer147c890
{
    InnerBuffer_147c890 inner;  // 0x00
    void* extra;                // 0x18

    ~Buffer147c890();
};

static_assert(sizeof(Buffer147c890) == 0x20, "Buffer147c890 size");
