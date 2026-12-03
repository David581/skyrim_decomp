// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkLifoAllocator, hkLifoAllocator::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// ~hkLifoAllocator (virtual, vtable slot 0): GUESS(low)
// unk08: GUESS(low)
// slabSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkLifoAllocator
{
public:
    hkLifoAllocator(std::int32_t a_slabSize);
    virtual ~hkLifoAllocator();                // 00 vtable pointer

    std::uint64_t unk08;                       // 08
    std::int32_t  slabSize;                    // 10
};
static_assert(offsetof(hkLifoAllocator, unk08) == 0x08, "hkLifoAllocator::unk08 offset");
static_assert(offsetof(hkLifoAllocator, slabSize) == 0x10, "hkLifoAllocator::slabSize offset");
