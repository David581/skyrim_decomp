// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkThreadMemory, sub_1409C7A60: CRASHLOGGER_PDB(59818@2026.10.24)
// hkBlockHeader, next, size, offset: GUESS(low)
// unkSlot1, BlockFree (virtual slot 2): GUESS(low)
#pragma once

#include <cstdint>

// Header stored in front of a block; offset is the distance back from the header to the block start.
struct hkBlockHeader
{
    void*        next;    // 00
    std::int32_t size;    // 08
    std::int32_t offset;  // 0C
};
static_assert(sizeof(hkBlockHeader) == 0x10, "hkBlockHeader size");

class hkThreadMemory
{
public:
    virtual ~hkThreadMemory();                                      // slot 0
    virtual void unkSlot1();                                        // slot 1
    virtual void BlockFree(void* a_ptr, std::int32_t a_numBytes);   // slot 2

    void sub_1409C7A60(void* a_ptr);
};
