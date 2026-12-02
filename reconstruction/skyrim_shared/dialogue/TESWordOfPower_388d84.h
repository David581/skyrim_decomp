// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// TESWordOfPower, TESWordOfPower::dtor, TESFullName: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, unk08, unk10, unk18, unk30: GUESS(low)
#pragma once

#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();                 // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESFullName
{
public:
    virtual ~TESFullName();             // 00
    std::uint64_t unk08;                // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESWordOfPower : public TESForm, public TESFullName
{
public:
    TESWordOfPower();
    virtual ~TESWordOfPower();          // primary entry at 00; secondary entry at 20
    std::uint64_t unk30;                // 30
};
static_assert(sizeof(TESWordOfPower) == 0x38, "TESWordOfPower size");
