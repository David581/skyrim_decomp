// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// GuideEffect, GuideEffect::ShouldApply: CRASHLOGGER_PDB(59818@2026.10.24)
// target, g_guideEffectActor: GUESS(low)
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

class MagicTarget;
class Actor;

extern Actor* g_guideEffectActor;

class GuideEffect
{
public:
    bool ShouldApply() const;

    MagicTarget* target;  // 00
};
