// Near miss: 84.58% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x723620 AIProcess::KnockParalyze
// Adapted bodies: none
#include "include/723620/AIProcess_723620.h"

void AIProcess::KnockParalyze(Actor* victim)
{
    const ActorState1 state = victim->actorState1;
    if (!middleHigh || !IsFlagBitSet(victim->boolBits, kParalyzeBit)) {
        return;
    }
    if (state.knockState != kNoKnock && state.knockState != kKnock6) {
        return;
    }
    if (state.sitSleepState != kNoSitSleep && state.sitSleepState != kSitSleep4) {
        victim->StopInteractingQuick(true);
    }
    victim->InterruptCast(false);
    ClearMuzzleFlashes();
    victim->AddChange(kChangeFlag4);
    WorldArgs6b7e60 args;
    args.world = victim->parentCell ? victim->parentCell->GetbhkWorld() : nullptr;
    args.flag = false;
    victim->Function6b7e60(args);
    victim->Get3D2()->UpdateRigidConstraints(false, true, true);
    victim->actorState1.knockState = kKnock3;
    std::uint32_t filterInfo;
    const std::uint32_t group = victim->GetCollisionFilterInfo(filterInfo) >> 16;
    victim->Get3D2()->SetCollisionLayerAndGroup(kLayer20, group);
    const bool first = false;
    victim->Function734b90(first);
    victim->Get3D2()->UpdateRigidConstraints(true, true, true);
    const bool second = false;
    victim->Function6b8190(second);
    const bool third = false;
    victim->Function6b7d50(third);
    victim->SetGraphVariableInt(GraphStrings1544f0::Get()->variable590, 1);
    victim->Function7360d0();
}
