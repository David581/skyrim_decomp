// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetUsableSize: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::HeapPT::AllocBitSet2::GetUsableSize
// BitSet2StandIn: STANDIN GUESS(low)
// AllocBlockStandIn: STANDIN GUESS(low)
// shift: GUESS(low)
// sub40: GUESS(low)
// Function11a64a0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>

struct BitSet2StandIn {
    std::uint64_t shift;
};
static_assert(offsetof(BitSet2StandIn, shift) == 0x0, "shift sits at 0x0");

struct AllocBlockStandIn {
    std::uint8_t unk00[0x18];
    std::uint32_t sizeClass;
    std::uint8_t unk1c[0x14];
    std::uint64_t size30;
    std::uint64_t base38;
    std::uint8_t sub40[0x8];
};
static_assert(offsetof(AllocBlockStandIn, sizeClass) == 0x18, "sizeClass sits at 0x18");
static_assert(offsetof(AllocBlockStandIn, size30) == 0x30, "size30 sits at 0x30");
static_assert(offsetof(AllocBlockStandIn, base38) == 0x38, "base38 sits at 0x38");
static_assert(offsetof(AllocBlockStandIn, sub40) == 0x40, "sub40 sits at 0x40");

std::uint64_t GetUsableSize(BitSet2StandIn* self, AllocBlockStandIn* block, std::uint64_t n);  // compared: 0x11a6590
