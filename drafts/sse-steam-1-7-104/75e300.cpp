// Near miss: 65.65% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x75e300 PlayerCharacter::KillImpl
// Adapted bodies: none
#include "include/75e300/PlayerCharacter_75e300.h"

void PlayerCharacter::KillImpl(Actor* killerRef, float damage, bool sendEvent, bool ragdollInstant)
{
    if (IsDead(false) || g_killsSuspended3244c87) {
        return;
    }
    if (!IsBitSet75e300(boolFlags, kNoKillRecordBit)) {
        const std::uint32_t killer = RefHandleOf75e300(killerRef);
        const std::uint32_t victim = RefHandleOf75e300(this);
        killLog.Add(KillRecord75e300(victim, killer, damage));
    }
    g_vats31a5720->AdvanceCommand(0, 0, 0);
    Actor::KillImpl(killerRef, damage, sendEvent, ragdollInstant);
}
