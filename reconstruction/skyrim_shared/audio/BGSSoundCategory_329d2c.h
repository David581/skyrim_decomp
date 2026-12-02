// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// BGSSoundCategory, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESFullName: CRASHLOGGER_PDB(59818@2026.10.24)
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
};

class BGSSoundCategory : public TESForm, public TESFullName
{
public:
    BGSSoundCategory();
    virtual ~BGSSoundCategory();
};
