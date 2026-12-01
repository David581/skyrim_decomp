// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// TESFlora, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundAnimObject, BGSOpenCloseForm: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class TESBoundAnimObject
{
public:
    virtual ~TESBoundAnimObject(); // 00
    std::uint64_t unk08[16];       // 08
};
static_assert(sizeof(TESBoundAnimObject) == 0x88, "TESBoundAnimObject and preceding bases size");

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();   // 00
};

class TESFlora : public TESBoundAnimObject, public BGSOpenCloseForm
{
public:
    TESFlora();
    virtual ~TESFlora();
};
