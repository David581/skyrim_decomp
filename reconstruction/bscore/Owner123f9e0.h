// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x17ef60 (bscore/BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16__): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Allocate, Resize: GUESS(low) STANDIN; method names carried from exemplar 0x17ef60
// Allocator_17ef60: GUESS(low)
// Owner123f9e0: GUESS(low) STANDIN
// allocator: GUESS(low) STANDIN
#pragma once
#include "BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16__.h"

class Owner123f9e0
{
public:
    virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) = 0;
    virtual bool Resize(std::uint32_t minimum, std::uint32_t frontCount, std::uint32_t shiftCount,
                        std::uint32_t backCount, std::uint32_t elementSize);

    Allocator_17ef60* allocator;
};
