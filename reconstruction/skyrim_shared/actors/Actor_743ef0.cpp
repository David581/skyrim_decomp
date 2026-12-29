// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// allowed, owner, location, actor: GUESS(low)
// 0x743ef0 PlayerCharacter::CanSleepWait
// CI hash: 0x743ef0 ?CanSleepWait@PlayerCharacter@@QEAA_NPEAVTESObjectREFR@@@Z
// Target: sse-steam-1-7-104, 1054 bytes
// Adapted bodies: none
#include "Actor_743ef0.h"

// Whether the player may sleep in the given bed now or, without a bed, wait where they stand. A refusal is explained with a
// notification. The bed of someone else may be used in a cleared location, or where no location is set once its owner is gone.
bool PlayerCharacter::CanSleepWait(TESObjectREFR* bed)
{
    bool allowed = false;
    if (IsOnFlyingMount()) {
        ShowRefusal(bed != nullptr, g_noSleepInAirSetting, g_noWaitInAirSetting);
    } else if (!parentCell->GetCantWaitHere() && !DoGetMoveModeBits(kSwimming) && !IsWaitingBlocked()) {
        if (IsTrespassing()) {
            ShowRefusal(bed != nullptr, g_noSleepTrespassSetting, g_noWaitTrespassSetting);
        } else if (parentCell->IsWarnedToLeave()) {
            ShowRefusal(bed != nullptr, g_noSleepWarnedSetting, g_noWaitWarnedSetting);
        } else if (IsInMidair()) {
            ShowRefusal(bed != nullptr, g_noSleepInAirSetting, g_noWaitInAirSetting);
        } else if (g_processLists219e570->IsActorTargetingREFinPackage(g_player3230778, ProcessLists::kAlarm, false)) {
            ShowRefusal(bed != nullptr, g_noSleepDuringAlarmSetting, g_noWaitDuringAlarmSetting);
        } else if (g_processLists219e570->AreHostileActorsNear(nullptr)) {
            ShowRefusal(bed != nullptr, g_noSleepHostileNearSetting, g_noWaitHostileNearSetting);
        } else if (HasMagicEffectThatCausesDamage()) {
            ShowRefusal(bed != nullptr, g_noSleepTakingDamageSetting, g_noWaitTakingDamageSetting);
        } else if (!IsKnockedDown() && !IsGettingOffMount() && !RefrDispatcher_743ef0::GetSingleton()->Function5503f0(CreateRefHandle())) {
            if (bed) {
                if (!bed->Function2ff6d0(true)) {
                    ShowNotification991a30(g_objectInUseSetting.data.s, g_menuCancelSound1b58f80, true);
                    goto done;
                }
                if (bed->GetOwner() && !bed->IsAnOwner(this, true, false)) {
                    const BGSLocation* const location = GetCurrentLocation();
                    if (location) {
                        allowed = location->cleared;
                    } else {
                        TESForm* const      owner = bed->GetOwner();
                        ActorPointer_743ef0 actor{ ActorHandle() };
                        if (owner->formType == FormType::Faction) {
                            actor = ActorPointer_743ef0(g_processLists219e570->GetActorRefInHigh(static_cast<TESFaction*>(owner), false, false));
                            if (!actor) {
                                allowed = true;
                            }
                        } else {
                            actor = ActorPointer_743ef0(g_processLists219e570->GetActorRefInHigh(static_cast<TESNPC*>(owner), false));
                            if (actor && actor->IsDead(true)) {
                                allowed = true;
                            }
                        }
                    }
                    if (!allowed) {
                        ShowNotification991a30(g_noSleepOwnedBedSetting.data.s, g_menuCancelSound1b58f80, true);
                        goto done;
                    }
                }
            }
            allowed = true;
        } else {
            ShowRefusal(bed != nullptr, g_noSleepDefaultSetting, g_noWaitDefaultSetting);
        }
    } else {
        ShowRefusal(bed != nullptr, g_noSleepInCellSetting, g_noWaitInCellSetting);
    }
done:
    return allowed;
}
