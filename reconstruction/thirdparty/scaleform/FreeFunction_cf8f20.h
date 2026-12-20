// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// AssignToCurrentThread: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::MemoryHeap::AssignToCurrentThread
// MemoryHeapStandIn: STANDIN GUESS(low)
// threadId: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>

struct MemoryHeapStandIn {
    std::uint8_t unk00[0x28];
    std::uint64_t threadId;
};
static_assert(offsetof(MemoryHeapStandIn, threadId) == 0x28, "threadId sits at 0x28");

void AssignToCurrentThread(MemoryHeapStandIn* heap);  // compared: 0xcf8f20
