// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetUsableSize: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::HeapPT::AllocEngine::GetUsableSize
// AllocEngineStandIn: STANDIN GUESS(low)
// shift: GUESS(low)
// bitSet: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>

#include "FreeFunction_11a6590.h"

struct AllocEngineStandIn {
    std::uint8_t unk00[0x18];
    std::uint64_t shift;
    std::uint8_t unk20[0x8];
    BitSet2StandIn bitSet;
};
static_assert(offsetof(AllocEngineStandIn, shift) == 0x18, "shift sits at 0x18");
static_assert(offsetof(AllocEngineStandIn, bitSet) == 0x28, "bitSet sits at 0x28");

std::uint64_t GetUsableSize(AllocEngineStandIn* self, AllocBlockStandIn* block, std::uint64_t n);  // compared: 0x1193fc0
