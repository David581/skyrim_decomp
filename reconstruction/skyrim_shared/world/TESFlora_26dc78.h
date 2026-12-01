// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// TESFlora, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectACTI, TESProduceForm: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class TESObjectACTI
{
public:
    virtual ~TESObjectACTI();           // 00
    std::uint64_t unk08[24];            // 08
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");

class TESProduceForm
{
public:
    virtual ~TESProduceForm();          // 00
};

class TESFlora : public TESObjectACTI, public TESProduceForm
{
public:
    TESFlora();
    virtual ~TESFlora();
};
