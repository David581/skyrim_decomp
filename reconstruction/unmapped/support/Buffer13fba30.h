// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FreeFn_13fba30, InnerBuffer_13fba30, Buffer13fba30, g_allocReady_13fba30, g_freeFn_13fba30, Clear, begin, end, cap, inner, extra: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

using FreeFn_13fba30 = void (*)(void*);

extern std::uint64_t g_allocReady_13fba30;

extern FreeFn_13fba30 g_freeFn_13fba30;

struct InnerBuffer_13fba30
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

    ~InnerBuffer_13fba30()
    {
        if (begin != nullptr) {
            if (g_allocReady_13fba30 != 0 && g_freeFn_13fba30 != nullptr) {
                g_freeFn_13fba30(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

struct Buffer13fba30
{
    InnerBuffer_13fba30 inner;  // 0x00
    void* extra;                // 0x18

    ~Buffer13fba30();
};

static_assert(sizeof(Buffer13fba30) == 0x20, "Buffer13fba30 size");
