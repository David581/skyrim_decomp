// Source exposure: mixed (the pinned image listing and its run-time type information; through hkMemoryAllocator_aaa830.h, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkPooledAllocator_c76f20: EXE_RTTI; hkPooledAllocator, a partial view, the address suffix is added here
// GetAllocatedSize, a_obj, a_numBytes: from hkMemoryAllocator_aaa830.h, labelled there
// RoundUp, NextPowerOf2, kSmallestBlock, kBlockAlignment, allocator, largeBlockThreshold, a_value, a_alignment, unk08, unk30: GUESS(low)
// unk10, unk18, unk20: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMemoryAllocator_aaa830.h"

// The merged view of hkPooledAllocator has no table and declares an allocator class with three functions only.
class hkPooledAllocator_c76f20 : public hkMemoryAllocator
{
public:
    static constexpr int kSmallestBlock = 4;
    static constexpr int kBlockAlignment = 16;

    // Rounds up to a multiple of the alignment, which is a power of two.
    static int RoundUp(int a_value, int a_alignment) { return (a_value + a_alignment - 1) & ~(a_alignment - 1); }

    // The value itself when it is a power of two, otherwise the next one.
    static std::uint32_t NextPowerOf2(std::uint32_t a_value)
    {
        --a_value;
        a_value |= a_value >> 16;
        a_value |= a_value >> 8;
        a_value |= a_value >> 4;
        a_value |= a_value >> 2;
        a_value |= a_value >> 1;
        return a_value + 1;
    }

    int GetAllocatedSize(const void* a_obj, int a_numBytes) override;  // compared: 0xc76f20

    std::uint64_t      unk08;                // 08
    std::uint64_t      unk10;                // 10
    std::uint64_t      unk18;                // 18
    std::uint64_t      unk20;                // 20
    hkMemoryAllocator* allocator;            // 28
    std::uint64_t      unk30;                // 30
    std::int32_t       largeBlockThreshold;  // 38
};
static_assert(offsetof(hkPooledAllocator_c76f20, allocator) == 0x28, "allocator offset");
static_assert(offsetof(hkPooledAllocator_c76f20, largeBlockThreshold) == 0x38, "threshold offset");
