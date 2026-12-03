// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkMemoryTracker, hkMemoryTracker::findClassDefinition: CRASHLOGGER_PDB(59818@2026.10.24)
// hkClassDefinitionStub, unk00, unk08, unk10, unk11, unk12, status13: GUESS(low)
// hkMemoryTracker::VirtualSlot00, VirtualSlot01, VirtualSlot02, VirtualSlot03, VirtualSlot04, VirtualSlot05: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkClassDefinitionStub
{
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint8_t  unk10;     // 10
    std::uint8_t  unk11;     // 11
    std::uint8_t  unk12;     // 12
    std::uint8_t  status13;  // 13
};
static_assert(offsetof(hkClassDefinitionStub, status13) == 0x13, "hkClassDefinitionStub status13 offset");

class hkMemoryTracker
{
public:
    virtual void VirtualSlot00() = 0;  // 00
    virtual void VirtualSlot01() = 0;  // 01
    virtual void VirtualSlot02() = 0;  // 02
    virtual void VirtualSlot03() = 0;  // 03
    virtual void VirtualSlot04() = 0;  // 04
    virtual hkClassDefinitionStub* VirtualSlot05() = 0;  // 05

    hkClassDefinitionStub* findClassDefinition();
};
