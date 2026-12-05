// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// DispelEffect, ShouldApply: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectObject, DispelTargetEffect, target: GUESS(low)
#pragma once

#include <cstddef>

class EffectObject
{
public:
    virtual ~EffectObject() = default;
};

class DispelTargetEffect : public EffectObject
{
public:
    virtual ~DispelTargetEffect() = default;
};

class DispelEffect
{
public:
    bool ShouldApply() const;  // 0x00 target, read first by ShouldApply

    EffectObject* target;  // 00
};
static_assert(offsetof(DispelEffect, target) == 0x00, "DispelEffect::target offset");
