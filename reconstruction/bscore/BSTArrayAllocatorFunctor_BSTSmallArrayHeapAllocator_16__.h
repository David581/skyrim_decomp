// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16__, Allocator_17ef60, allocator, Func0ce2780: GUESS(low)
// BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16__::Allocate: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16__::Resize: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

struct Allocator_17ef60;
bool Func0ce2780(Allocator_17ef60* alloc, std::uint32_t minimum, std::uint32_t frontCount,
                 std::uint32_t shiftCount, std::uint32_t backCount, std::uint32_t elementSize,
                 std::uint32_t localCapacity);

class BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16__
{
public:
    virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) = 0;
    virtual bool Resize(std::uint32_t minimum, std::uint32_t frontCount, std::uint32_t shiftCount,
                        std::uint32_t backCount, std::uint32_t elementSize);  // compared: 0x17ef60

    Allocator_17ef60* allocator;
};
