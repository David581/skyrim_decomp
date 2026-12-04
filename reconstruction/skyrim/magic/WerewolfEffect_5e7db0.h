// Source exposure: mixed (pinned image listing; CrashLogger PDB names; MagicTarget declaration from reconstruction).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// WerewolfEffect, WerewolfEffect::ShouldApply: CRASHLOGGER_PDB(59818@2026.10.24)
// WerewolfEffect::target: GUESS(low)
#pragma once

#include "../../skyrim_shared/magic/MagicTarget_5d2da0.h"

class WerewolfEffect
{
public:
    MagicTarget* target;  // 00

    bool ShouldApply();
};
