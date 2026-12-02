// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// TESKey, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectMISC: CRASHLOGGER_PDB(59818@2026.10.24)
// TESKeySecondBase, unk08, TESObjectMISC padding: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectMISC
{
public:
    virtual ~TESObjectMISC();           // 00
    std::uint8_t unk08[0x80];           // 08
};
static_assert(sizeof(TESObjectMISC) == 0x88, "TESObjectMISC size: second base starts at 0x88");

class TESKeySecondBase
{
public:
    virtual ~TESKeySecondBase();        // 00
    std::uint8_t unk08[0x8];            // 08
};
static_assert(sizeof(TESKeySecondBase) == 0x10, "TESKeySecondBase size");

class TESKey : public TESObjectMISC, public TESKeySecondBase
{
public:
    TESKey();
    virtual ~TESKey();
};
