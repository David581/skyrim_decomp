// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FreeFn_1389b60, InnerBuffer_1389b60, Buffer1389b60, g_allocReady_1389b60, g_freeFn_1389b60, Clear, begin, end, cap, inner, extra: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

using FreeFn_1389b60 = void (*)(void*);

extern std::uint64_t g_allocReady_1389b60;

extern FreeFn_1389b60 g_freeFn_1389b60;

struct InnerBuffer_1389b60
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

    ~InnerBuffer_1389b60()
    {
        if (begin != nullptr) {
            if (g_allocReady_1389b60 != 0 && g_freeFn_1389b60 != nullptr) {
                g_freeFn_1389b60(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

struct Buffer1389b60
{
    InnerBuffer_1389b60 inner;  // 0x00
    void* extra;                // 0x18

    ~Buffer1389b60();
};

static_assert(sizeof(Buffer1389b60) == 0x20, "Buffer1389b60 size");
