// Source exposure: mixed (community and sibling declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b78d0 ReserveCellRefRanges2b78d0
// CI hash: 0x2b78d0 ?ReserveCellRefRanges2b78d0@@YAXXZ
// Adapted bodies: none
// kCellContext, kReservedRanges, context, ranges: GUESS(low)
#include "FreeFunction_2b78d0.h"

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_52e550.h"
#include "unmapped/support/Obj2b7960.h"

// The memory context cell data is allocated under.
constexpr std::uint32_t kCellContext = 0x6A;

constexpr std::uint32_t kReservedRanges = 1024;

// Gives the global list of reference batches its room at start-up.
void ReserveCellRefRanges2b78d0()
{
    AutoMemContext context(kCellContext);
    // Obj2b7960.h declares the list as a plain structure; it is a BSTArray, as the allocator functor made here shows.
    auto& ranges = reinterpret_cast<BSTArray<CellRefRange2b78d0, BSTArrayHeapAllocator>&>(g_array2b7960);
    SetAllocSize_ce0c10(&ranges, BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&ranges), ranges.QAllocSize(), kReservedRanges, sizeof(CellRefRange2b78d0));
}
