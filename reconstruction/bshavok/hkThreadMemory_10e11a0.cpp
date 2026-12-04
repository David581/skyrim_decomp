// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10e11a0 hkThreadMemory::setMemory
// CI hash: 0x10e11a0 ?setMemory@hkThreadMemory@@QEAAXPEAXI@Z
// Adapted bodies: none
#include "hkThreadMemory_10e11a0.h"

// Stores a block pointer at offset 0x08. A non-null pointer also stores a 32-bit size at
// offset 0x10; a null pointer stores only the null pointer.
void hkThreadMemory::setMemory(void* a_memory, std::uint32_t a_size)
{
    if (a_memory) {
        memory = a_memory;
        size = a_size;
    } else {
        memory = nullptr;
    }
}
