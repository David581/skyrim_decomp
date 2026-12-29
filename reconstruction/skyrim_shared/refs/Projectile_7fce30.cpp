// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7fce30 Projectile::GetMineReactsToTarget
// CI hash: 0x7fce30 ?GetMineReactsToTarget@Projectile@@QEAA_NPEAVActor@@0PEAVTESFaction@@@Z
// Adapted bodies: Projectile::GetMineReactsToTarget from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_f_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_f_f4.cpp:304
#include "Projectile_7fce30.h"

// A mine reacts to a living target other than its shooter that neither belongs to the owner's faction nor is a friend
// of the shooter, unless the shooter commands that target.
bool Projectile::GetMineReactsToTarget(Actor* a_target, Actor* a_shooterActor, TESFaction* a_ownerFaction)
{
    bool       reacts = false;
    const bool shooterCanTrigger = iProjectileMineShooterCanTrigger.GetIntValue() > 0;
    if (a_target) {
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> shooterRef(GetShooterHandle());
        if ((shooterCanTrigger || a_target != shooterRef.get()) && !a_target->IsDead(false) &&
            !(a_ownerFaction && a_target->GetFactionRank(a_ownerFaction, true) > -1) &&
            (!a_shooterActor || IsUnfriendly(a_shooterActor->GetFactionFightReaction(a_target)))) {
            reacts = true;
        }
        const ActorHandle commander = a_target->GetCommandingActor();
        reacts = reacts && (commander.handle == kNullHandle.handle || commander.handle != GetActorHandle(a_shooterActor));
    }
    return reacts;
}
