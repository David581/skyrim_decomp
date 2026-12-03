// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x17ef60 BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16__::Resize
// CI hash: 0x17ef60 ?Resize@BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16__@@UEAA_NIIIII@Z
#include "BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16__.h"

// guess: forwards a resize request to the shared small-array routine with the local capacity.
bool BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16__::Resize(
    std::uint32_t minimum, std::uint32_t frontCount, std::uint32_t shiftCount,
    std::uint32_t backCount, std::uint32_t elementSize)
{
    return Func0ce2780(allocator, minimum, frontCount, shiftCount, backCount, elementSize, 16);
}
