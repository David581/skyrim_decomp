// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// BGSImpactData, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESModel: CRASHLOGGER_PDB(59818@2026.10.24)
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

class TESModel
{
public:
    virtual ~TESModel();                // 00
};

class BGSImpactData : public TESForm, public TESModel
{
public:
    BGSImpactData();
    virtual ~BGSImpactData();
};
