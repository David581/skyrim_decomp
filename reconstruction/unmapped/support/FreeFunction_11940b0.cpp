// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// 0x11940b0 Allocator11940b0::Function11940b0
// 0x1194210 Allocator11940b0::Realloc
// CI hash: 0x1194210 ?Realloc@Allocator11940b0@@QEAAPEAXPEAX_K@Z
// FindSegment, a_address, lvl1, lvl2, lvl3, lvl4: GUESS(low); Root1193d90 and the levels below it are from FreeFunction_1193d90.h, labelled there
// Adapted bodies: FindSegment, from Function1193d90 in unmapped/support/FreeFunction_1193d90.cpp, without the call at its end.
#include "FreeFunction_11940b0.h"
#include "FreeFunction_1193d90.h"

#include <cstring>

// Reallocates a_ptr in a_segment to at least a_newSize bytes, preserving existing contents on move.
void* Allocator11940b0::Function11940b0(Segment11940b0* a_segment, void* a_ptr, std::size_t a_newSize)
{
    std::size_t oldSize = 0;
    if (a_newSize < kMinAllocSize_11940b0) {
        a_newSize = kMinAllocSize_11940b0;
    }
    const std::size_t alignedSize = (a_newSize + alignMask) & ~alignMask;

    const std::uint32_t kind = a_segment->kind;
    if (kind <= kMaxTinyKind_11940b0) {
        const std::size_t curSize = static_cast<std::uint32_t>((kind + 1) << shift);
        oldSize = curSize;
        if (alignedSize <= curSize) {
            return a_ptr;
        }
        const std::size_t alignShift = static_cast<std::size_t>(g_alignShiftTable_1ab79e0_11940b0[kind]) + shift;
        void* const       newPtr = Alloc1193770(alignedSize, static_cast<std::size_t>(1) << alignShift);
        if (newPtr) {
            std::memcpy(newPtr, a_ptr, (curSize < alignedSize) ? curSize : alignedSize);
            Free1193bd0(a_segment, a_ptr);
        }
        return newPtr;
    }

    if (kind == kLargeKind_11940b0) {
        void* const resized = TryResize11a6a60(&largeAlloc, a_segment, a_ptr, alignedSize, &oldSize);
        if (resized) {
            return resized;
        }
        const std::size_t alignShift = GetAlignShift11a63d0(&largeAlloc, a_segment, a_ptr, oldSize);
        const std::size_t curSize = oldSize;
        void* const       newPtr = Alloc1193770(alignedSize, static_cast<std::size_t>(1) << alignShift);
        if (newPtr) {
            std::memcpy(newPtr, a_ptr, (curSize < alignedSize) ? curSize : alignedSize);
            Free1193bd0(a_segment, a_ptr);
        }
        return newPtr;
    }

    return FallbackRealloc11955e0(a_segment, a_ptr, alignedSize);
}

// Finds the segment that an address lies in; each level of the table takes the next bits of the address.
inline Segment11940b0* FindSegment(std::uint64_t a_address)
{
    const Lvl1Node1193d90* const lvl1 = g_root33408b0[a_address >> 52].child08;
    const Lvl2Node1193d90* const lvl2 = lvl1[(a_address >> 40) & 0xFFF].child00;
    const Lvl3Node1193d90* const lvl3 = lvl2[(a_address >> 28) & 0xFFF].child00;
    void* const* const           lvl4 = lvl3[(a_address >> 20) & 0xFF].child00;
    return static_cast<Segment11940b0*>(lvl4[(a_address >> 12) & 0xFF]);
}

// Reallocates a block in the segment it lies in and returns the new address, or nullptr when there is no room.
void* Allocator11940b0::Realloc(void* a_ptr, std::size_t a_newSize)
{
    return Function11940b0(FindSegment(reinterpret_cast<std::uint64_t>(a_ptr)), a_ptr, a_newSize);
}
