// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched HavokObj_c480e0 reconstruction in #5268 (454fcbd3cd).
// HavokObj_ae0a60, HavokOwnedBuffer, base, unk08, first, second, data, size, capacityAndFlags: GUESS(low) STANDIN; the release sizes suggest element widths, but their types and owner are unknown.
#pragma once

#include "HavokObj_c480e0.h"

// An array owns its allocation when the high bit is clear. Only the low 30 bits count elements.
// ElementSize also permits a known stride with an incomplete element type.
template <class T, std::size_t ElementSize = sizeof(T)>
struct HavokOwnedBuffer
{
    ~HavokOwnedBuffer()
    {
        const auto capacity = static_cast<std::int32_t>(capacityAndFlags);
        size = 0;
        if (capacity >= 0) {
            const auto bytes = (capacity & 0x3FFFFFFF) * ElementSize;
            auto* allocator = &g_heapAllocator_c480e0;
            allocator->BufFree(data, static_cast<std::int32_t>(bytes));
        }
        data = nullptr;
        capacityAndFlags = 0x80000000U;
    }

    T* data;
    std::int32_t size;
    std::uint32_t capacityAndFlags;
};

static_assert(sizeof(HavokOwnedBuffer<std::uint32_t>) == 0x10, "array size");

class HavokObj_ae0a60
{
public:
    ~HavokObj_ae0a60();

    BaseObj_c480e0 base;
    std::uint64_t unk08;
    HavokOwnedBuffer<std::uint64_t> first;
    HavokOwnedBuffer<std::uint32_t> second;
};
static_assert(offsetof(HavokObj_ae0a60, first) == 0x10, "first array offset");
static_assert(offsetof(HavokObj_ae0a60, second) == 0x20, "second array offset");
