// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSPSysScaleModifier, BSPSysScaleModifier::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiPSysModifier, NiPSysModifier::IsEqual, unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstdint>

class NiObject
{
public:
    virtual ~NiObject();
};

class NiPSysModifier : public NiObject
{
public:
    bool IsEqual(const NiObject* a_object) const;

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class BSPSysScaleModifier : public NiPSysModifier
{
public:
    bool IsEqual(const NiObject* a_object) const;

    std::uint64_t unk30;  // 30
};
