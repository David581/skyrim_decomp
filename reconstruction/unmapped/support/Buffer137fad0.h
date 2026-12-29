// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FreeFn_137fad0, InnerBuffer_137fad0, Buffer137fad0, g_allocReady_137fad0, g_freeFn_137fad0, Clear, begin, end, cap, inner, extra: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

using FreeFn_137fad0 = void (*)(void*);

extern std::uint64_t g_allocReady_137fad0;

extern FreeFn_137fad0 g_freeFn_137fad0;

struct InnerBuffer_137fad0
{
    void* begin;  // 0x00
    void* end;    // 0x08
    void* cap;    // 0x10

    // Starts without a block.
    InnerBuffer_137fad0() :
        begin(nullptr),
        end(nullptr),
        cap(nullptr)
    {
    }

    void Clear()
    {
        if (begin != end) {
            end = begin;
        }
    }

    ~InnerBuffer_137fad0()
    {
        if (begin != nullptr) {
            if (g_allocReady_137fad0 != 0 && g_freeFn_137fad0 != nullptr) {
                g_freeFn_137fad0(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

struct Buffer137fad0
{
    InnerBuffer_137fad0 inner;  // 0x00
    void* extra;                // 0x18

    // Starts empty.
    Buffer137fad0() :
        extra(nullptr)
    {
    }

    ~Buffer137fad0();
};

static_assert(sizeof(Buffer137fad0) == 0x20, "Buffer137fad0 size");
