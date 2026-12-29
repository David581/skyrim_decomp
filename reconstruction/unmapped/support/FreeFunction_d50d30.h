// Source exposure: mixed (CommonLibSSE-NG array declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array helpers follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ResizeNoConstruct, DestructRange_d50d30, ConstructRange_d50d30: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Value_d50d30, ValueArray_d50d30, Functiond50d30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Value_d50d30
{
    Value_d50d30() : type(0) {}
    ~Value_d50d30();  // external: 0xd0be30

    std::uint8_t  type;        // 00
    std::uint64_t payload[3];  // 08
};
static_assert(sizeof(Value_d50d30) == 0x20, "Value_d50d30 size");

inline void DestructRange_d50d30(Value_d50d30* p, std::size_t count)
{
    p += count - 1;
    for (std::size_t i = 0; i < count; ++i, --p) {
        p->~Value_d50d30();
    }
}

inline void ConstructRange_d50d30(Value_d50d30* p, std::size_t count)
{
    for (std::size_t i = 0; i < count; ++i, ++p) {
        ::new (p) Value_d50d30;
    }
}

struct ValueArray_d50d30
{
    void Reserve(const void* heapAddr, std::size_t newCapacity);  // external: 0xd50560

    void ResizeNoConstruct(const void* heapAddr, std::size_t newSize)
    {
        std::size_t oldSize = size;
        if (newSize < oldSize) {
            DestructRange_d50d30(data + newSize, oldSize - newSize);
            if (newSize < (capacity >> 1)) {
                Reserve(heapAddr, newSize);
            }
        } else if (newSize >= capacity) {
            Reserve(heapAddr, newSize + (newSize >> 2));
        }
        size = newSize;
    }

    Value_d50d30* data;      // 00
    std::size_t   size;      // 08
    std::size_t   capacity;  // 10
};
static_assert(sizeof(ValueArray_d50d30) == 0x18, "ValueArray_d50d30 size");

void Functiond50d30(ValueArray_d50d30* array, std::size_t newSize);  // compared: 0xd50d30
