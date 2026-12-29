// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiStandardAllocator, NiStandardAllocator::TrackAllocate_140C26F60: CRASHLOGGER_PDB(59818@2026.10.24)
// a_size, a_alignment, a_type: GUESS(low)
// MemoryManager, g_memoryManager, g_memoryManagerState: declared and labelled in the included MemoryManager.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "MemoryManager.h"

class NiStandardAllocator
{
public:
    void* TrackAllocate_140C26F60(std::size_t* a_size, std::uint8_t* a_alignment, std::uint32_t a_type);  // compared: 0xeafa60
};
