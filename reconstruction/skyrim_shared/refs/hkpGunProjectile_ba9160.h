// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkpGunProjectile, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// PrimaryPart, Slot0, Slot1, Slot2, Slot3, Slot4, unk08: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in for the primary subobject that precedes hkpGunProjectile inside the full object.
class PrimaryPart
{
public:
    virtual void Slot0();  // 00
    virtual void Slot1();  // 01
    virtual void Slot2();  // 02
    virtual void Slot3();  // 03
    virtual void Slot4();  // 04

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(PrimaryPart) == 0x10, "PrimaryPart size");

class hkpGunProjectile
{
public:
    void dtor();
};
