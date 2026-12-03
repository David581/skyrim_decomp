// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FreeFn_13463c0, InnerBuffer_13463c0, Buffer13463c0, g_allocReady_13463c0, g_freeFn_13463c0, Clear, begin, end, cap, inner, extra: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

using FreeFn_13463c0 = void (*)(void*);

extern std::uint64_t g_allocReady_13463c0;

extern FreeFn_13463c0 g_freeFn_13463c0;

struct InnerBuffer_13463c0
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

    ~InnerBuffer_13463c0()
    {
        if (begin != nullptr) {
            if (g_allocReady_13463c0 != 0 && g_freeFn_13463c0 != nullptr) {
                g_freeFn_13463c0(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

struct Buffer13463c0
{
    InnerBuffer_13463c0 inner;  // 0x00
    void* extra;                // 0x18

    ~Buffer13463c0();
};

static_assert(sizeof(Buffer13463c0) == 0x20, "Buffer13463c0 size");
