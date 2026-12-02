// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// TESLevSpell, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESLeveledList: CRASHLOGGER_PDB(59818@2026.10.24)
// TESLevSpellPrimary, unk08..unk28: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class TESLevSpellPrimary
{
public:
    virtual ~TESLevSpellPrimary();      // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
    std::uint64_t unk20;                // 20
    std::uint64_t unk28;                // 28
};
static_assert(sizeof(TESLevSpellPrimary) == 0x30, "TESLevSpellPrimary size");

class TESLeveledList
{
public:
    virtual ~TESLeveledList();          // 00
};

class TESLevSpell : public TESLevSpellPrimary, public TESLeveledList
{
public:
    TESLevSpell();
    virtual ~TESLevSpell();
};
