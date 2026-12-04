// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkThreadMemory, hkThreadMemory::setMemory: CRASHLOGGER_PDB(59818@2026.10.24)
// memory, size, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkThreadMemory
{
public:
    void setMemory(void* a_memory, std::uint32_t a_size);

    std::uint64_t unk00;   // offset 0x00, unknown
    void*         memory;  // offset 0x08
    std::uint32_t size;    // offset 0x10
};
static_assert(offsetof(hkThreadMemory, memory) == 0x08, "hkThreadMemory::memory offset");
static_assert(offsetof(hkThreadMemory, size) == 0x10, "hkThreadMemory::size offset");
