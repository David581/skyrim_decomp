// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp through Arrayd36d40.h; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array is the merged template of Arrayd301c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objd1c690, Objd1c690::Objd1c690, heap, values, a_heap, a_values: GUESS(low) STANDIN; the owner is not identified, filed under Scaleform by the heap and the array it uses
// Valued1c690, unk00, unk08: GUESS(low) STANDIN; the element of the array, declared again because Elementd175c0 stands in Arrayd175c0_d175c0.h, whose GMemoryHeap has no parameters for the allocation and cannot be included next to the one used here
// Valuesd1c690: GUESS(low) STANDIN; Arrayd175c0 in Arrayd175c0_d175c0.h is the same array without a constructor
// operator new, a_size: GUESS(low)
// Arrayd301c0, CopyElementsd301c0, a_dest, a_count: from thirdparty/scaleform/Arrayd301c0.h, labelled there; GMemoryHeap, UPInt: from Arrayd36d40.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "Arrayd301c0.h"

// One element: a pointer and a 32-bit word.
struct Valued1c690
{
    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(Valued1c690) == 0x10, "Valued1c690 size");

// Copies a run of these elements as one block, since they are plain data.
template <>
inline void CopyElementsd301c0<Valued1c690>(Valued1c690* a_dest, UPInt a_count, const Valued1c690* a_values)
{
    std::memcpy(a_dest, a_values, a_count * sizeof(Valued1c690));
}

// The array of these elements; its Reserve is the callee at 0xd175c0, which the merged Arrayd175c0_d175c0.cpp compares on a class of its own.
struct Valuesd1c690 : Arrayd301c0<Valued1c690>
{
    // Takes the memory for an array from the given heap; the heap may have none.
    static void* operator new(std::size_t a_size, GMemoryHeap* a_heap) noexcept { return a_heap->Alloc(a_size, nullptr); }  // noexcept: the heap answers null when it has no memory, which only an allocation function that does not throw may return
};
static_assert(sizeof(Valuesd1c690) == 0x18, "Valuesd1c690 size");

// A heap and an array of values that was made on it.
class Objd1c690
{
public:
    Objd1c690(GMemoryHeap* a_heap, const Valuesd1c690* a_values);  // compared: 0xd1c690

    GMemoryHeap*  heap;    // 00
    Valuesd1c690* values;  // 08
};
static_assert(offsetof(Objd1c690, values) == 0x08, "Objd1c690::values offset");
