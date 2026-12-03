// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkObjectResource, stealContentsPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// GetContentsPointer, UnkSlot01 to UnkSlot05, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkObjectResource
{
public:
    virtual ~hkObjectResource();              // 00
    virtual void UnkSlot01() = 0;            // 01
    virtual void UnkSlot02() = 0;            // 02
    virtual void UnkSlot03() = 0;            // 03
    virtual void UnkSlot04() = 0;            // 04
    virtual void UnkSlot05() = 0;            // 05
    virtual void* GetContentsPointer() = 0;  // 06

    void* stealContentsPointer();

    std::uint64_t unk08;  // 08
    void*         unk10;  // 10
    void*         unk18;  // 18
};
static_assert(offsetof(hkObjectResource, unk10) == 0x10, "hkObjectResource::unk10 offset");
static_assert(offsetof(hkObjectResource, unk18) == 0x18, "hkObjectResource::unk18 offset");
