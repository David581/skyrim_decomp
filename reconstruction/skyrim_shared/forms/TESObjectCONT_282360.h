// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESObjectCONT, TESObjectCONT::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementControllerRegisterInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCONT::TESObjectCONT, TESObjectCONTPrimaryBase, unk08: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectCONTPrimaryBase
{
public:
    virtual ~TESObjectCONTPrimaryBase();  // 00
    std::uint64_t unk08[0x15];            // 08, pads the base to 0xB0
};
static_assert(sizeof(TESObjectCONTPrimaryBase) == 0xB0, "TESObjectCONTPrimaryBase size");

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();  // 00
};

class TESObjectCONT : public TESObjectCONTPrimaryBase, public IMovementControllerRegisterInterface
{
public:
    TESObjectCONT();
    ~TESObjectCONT() override;  // secondary-base entry at 0xB0
};
