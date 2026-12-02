// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and size also from the CrashLogger PDB.
// TESObjectCONT, TESObjectCONT::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// ContPrimary, ContSecondary, TESObjectCONT(), unk08: GUESS(low)
#pragma once

#include <cstdint>

// Primary base, padded to 0xA0 so the secondary base starts at the offset the adjustor subtracts.
class ContPrimary
{
public:
    virtual ~ContPrimary();          // 00
    std::uint64_t unk08[0x13];       // 08, pads the base to 0xA0
};
static_assert(sizeof(ContPrimary) == 0xA0, "ContPrimary size");

// Secondary base at 0xA0, padded so the class totals the PDB size.
class ContSecondary
{
public:
    virtual ~ContSecondary();        // 00
    std::uint64_t unk08[0x5];        // 08, pads the base to 0x30
};
static_assert(sizeof(ContSecondary) == 0x30, "ContSecondary size");

class TESObjectCONT : public ContPrimary, public ContSecondary
{
public:
    TESObjectCONT();
    virtual ~TESObjectCONT();  // 00 (primary base slot)
};
static_assert(sizeof(TESObjectCONT) == 0xD0, "TESObjectCONT size");
