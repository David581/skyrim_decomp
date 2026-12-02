// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and base offset also from the CrashLogger PDB.
// TESObjectARMO, dtor, BGSBipedObjectForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectARMOPrimaryBase: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectARMOPrimaryBase
{
public:
    virtual ~TESObjectARMOPrimaryBase();  // 00
    std::uint8_t unk08[0x1A8];            // 08
};
static_assert(sizeof(TESObjectARMOPrimaryBase) == 0x1B0, "primary base must end at 0x1B0");

class BGSBipedObjectForm
{
public:
    virtual ~BGSBipedObjectForm();  // 00
};

class TESObjectARMO : public TESObjectARMOPrimaryBase, public BGSBipedObjectForm
{
public:
    TESObjectARMO();
    virtual ~TESObjectARMO();  // 00
};
