// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// WerewolfFeedEffect, WerewolfFeedEffect::ShouldApply: CRASHLOGGER_PDB(59818@2026.10.24)
// WerewolfFeedEffect::target: GUESS(low)
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Actor::Function686520: GUESS(low)
#pragma once

#include "../../skyrim_shared/actors/Actor_686520.h"
#include "../../skyrim_shared/magic/MagicTarget_5d26e0.h"

class WerewolfFeedEffect
{
public:
    MagicTarget* target;  // 00

    bool ShouldApply();
};
