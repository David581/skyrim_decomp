// Source exposure: mixed (CommonLibSSE-NG array declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array helpers follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ResizeNoConstruct_d17710, DestructArray_d17710, ConstructArray_d17710: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Elem_d17710, Array_d17710, DestroyElem_d17710, Reserve_d17710, Functiond17710: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_d17710 {
    std::uint8_t flag00;
    std::uint8_t unk01[0x1F];
};
static_assert(sizeof(Elem_d17710) == 0x20, "Elem_d17710 size");

struct Array_d17710 {
    Elem_d17710* data;
    std::size_t size;
    std::size_t capacity;
};
static_assert(offsetof(Array_d17710, size) == 0x08, "Array_d17710::size offset");
static_assert(offsetof(Array_d17710, capacity) == 0x10, "Array_d17710::capacity offset");

void DestroyElem_d17710(Elem_d17710* elem);
void Reserve_d17710(Array_d17710* arr, const void* heapAddr, std::size_t newCapacity);

inline void DestructArray_d17710(Elem_d17710* p, std::size_t count)
{
    p += count - 1;
    for (std::size_t i = 0; i < count; ++i, --p) {
        DestroyElem_d17710(p);
    }
}

inline void ConstructArray_d17710(Elem_d17710* p, std::size_t count)
{
    for (std::size_t i = 0; i < count; ++i, ++p) {
        p->flag00 = 0;
    }
}

inline void ResizeNoConstruct_d17710(Array_d17710* arr, const void* heapAddr, std::size_t newSize)
{
    std::size_t oldSize = arr->size;
    if (newSize < oldSize) {
        DestructArray_d17710(arr->data + newSize, oldSize - newSize);
        if (newSize < (arr->capacity >> 1)) {
            Reserve_d17710(arr, heapAddr, newSize);
        }
    } else if (newSize >= arr->capacity) {
        Reserve_d17710(arr, heapAddr, newSize + (newSize >> 2));
    }
    arr->size = newSize;
}

void Functiond17710(Array_d17710* arr, std::size_t newSize);
