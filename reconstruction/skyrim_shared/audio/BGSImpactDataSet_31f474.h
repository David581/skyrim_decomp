// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// BGSImpactDataSet, BGSImpactDataSet::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, BGSPreloadable: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm unk08, unk10, unk18: GUESS(low)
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

class BGSPreloadable
{
public:
    virtual ~BGSPreloadable();  // 00, secondary base at 0x20 of BGSImpactDataSet
};

class BGSImpactDataSet : public TESForm, public BGSPreloadable
{
public:
    BGSImpactDataSet();
    virtual ~BGSImpactDataSet();
};
