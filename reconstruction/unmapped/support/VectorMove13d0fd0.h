// Source exposure: mixed (pinned image and RTTI, PDB type family from MovableVector1390360.h).
// Code origin: specialized from unmapped/support/MovableVector1390360.h in this project (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Clear and move assignment from MovableVector1390360, with typed in-place elements.
// VectorMove13d0fd0: STANDIN GUESS(low); the element width and storage agree with Vector13fa300
// bnet::_impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); the family identified in MovableVector1390360.h
// Clear, heap, count, local, a_other, i: GUESS(low); the number of local elements follows the adjacent parameters of the vector in the same family
// bnet::impl::StdAllocator: EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "StdAllocator.h"

// The existing template lacks the nonthrowing move assignment of this specialization.
class VectorMove13d0fd0
{
public:
    // noexcept: the function's exception flags mark a nonthrowing boundary, as for the move constructor at 0x13fa300.
    VectorMove13d0fd0& operator=(VectorMove13d0fd0&& a_other) noexcept;

    // Drops the entries while keeping any allocated capacity.
    inline void Clear()
    {
        if (!heap.empty()) {
            heap.clear();
        }
        count = 0;
    }

    std::vector<std::uint64_t, bnet::impl::StdAllocator<std::uint64_t>> heap;  // 00
    std::size_t count;       // 18
    std::uint64_t local[9];  // 20
};
static_assert(offsetof(VectorMove13d0fd0, local) == 0x20, "local vector storage");
