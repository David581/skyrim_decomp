// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FreeFn_144ae00, InnerBuffer_144ae00, Buffer144ae00, g_allocReady_144ae00, g_freeFn_144ae00, Clear, begin, end, cap, inner, extra: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

using FreeFn_144ae00 = void (*)(void*);

extern std::uint64_t g_allocReady_144ae00;

extern FreeFn_144ae00 g_freeFn_144ae00;

struct InnerBuffer_144ae00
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

    ~InnerBuffer_144ae00()
    {
        if (begin != nullptr) {
            if (g_allocReady_144ae00 != 0 && g_freeFn_144ae00 != nullptr) {
                g_freeFn_144ae00(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

struct Buffer144ae00
{
    InnerBuffer_144ae00 inner;  // 0x00
    void* extra;                // 0x18

    ~Buffer144ae00();
};

static_assert(sizeof(Buffer144ae00) == 0x20, "Buffer144ae00 size");
