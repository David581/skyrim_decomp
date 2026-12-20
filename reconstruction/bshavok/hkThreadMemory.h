// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community method name).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkThreadMemory::sub_1409C79F0: CRASHLOGGER_PDB(59818@2026.10.24)
// HkThreadMemoryAllocationHeader, owner, size, offset, Unk_00, a_size, a_align: GUESS(low)
// blockAlloc: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstddef>
#include <cstdint>

struct HkThreadMemoryAllocationHeader
{
    void* owner;   // 00
    int size;      // 08
    int offset;    // 0C
};
static_assert(sizeof(HkThreadMemoryAllocationHeader) == 0x10, "allocation header size");

class hkThreadMemory
{
public:
    virtual void* Unk_00();                      // 00
    virtual void* blockAlloc(int a_size);        // 08
    void* sub_1409C79F0(int a_size, int a_align);  // compared: 0xaa3970
};
