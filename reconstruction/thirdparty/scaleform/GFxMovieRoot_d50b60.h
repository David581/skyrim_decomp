// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GMemoryHeap, GMemory, Elementd50b60, Arrayd50b60, Entryd50b60: STANDIN GUESS(low)
// GMemoryHeap::~GMemoryHeap, GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, GMemoryHeap::Slot0A, GMemoryHeap::Slot0B, GMemoryHeap::Free, GMemory::pGlobalHeap, GMemory::Free, Elementd50b60::Release, Arrayd50b60::data, Arrayd50b60::size, Arrayd50b60::capacity, Arrayd50b60::heap, Arrayd50b60::Reserve, Arrayd50b60::Resize, Entryd50b60::flags, Entryd50b60::array, Entryd50b60::Release: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxMovieRoot_d50a90.h"

// Partial view of GMemoryHeap holding only the virtual slots the release path reaches.
class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);
};

class GMemory
{
public:
    // Frees memory through the global heap.
    static void Free(void* a_ptr) { pGlobalHeap->Free(a_ptr); }

    static GMemoryHeap* pGlobalHeap;
};

struct Elementd50b60
{
    void Release();
};

struct Arrayd50b60
{
    void Reserve(GMemoryHeap* a_heap, std::uint64_t a_newCapacity);

    // Resizes the array, releasing trailing elements when shrinking or reserving and null-filling when growing.
    void Resize(std::uint64_t a_newSize)
    {
        std::uint64_t oldSize = size;
        if (a_newSize < oldSize) {
            Elementd50b60** p = data + oldSize - 1;
            std::uint64_t count = oldSize - a_newSize;
            do {
                if (*p) {
                    (*p)->Release();
                }
                --p;
                --count;
            } while (count);
            if (a_newSize < capacity / 2) {
                if (data) {
                    GMemory::Free(data);
                    data = nullptr;
                }
                capacity = 0;
            }
        } else {
            if (a_newSize >= capacity) {
                Reserve(heap, a_newSize);
            }
            for (std::uint64_t j = oldSize; j < a_newSize; ++j) {
                data[j] = nullptr;
            }
        }
        size = a_newSize;
    }

    Elementd50b60** data;    // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
    GMemoryHeap* heap;       // 18
};

struct Entryd50b60
{
    std::uint8_t flags;       // 00
    Arrayd50b60  array;       // 08

    // Empties the array, then clears the active flag.
    void Release();
};
static_assert(offsetof(Entryd50b60, array) == 0x08, "Entryd50b60::array offset");
