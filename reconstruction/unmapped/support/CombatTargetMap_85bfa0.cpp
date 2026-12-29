// Source exposure: mixed (pinned listing, merged CombatTargetMap_85be50 and CombatTargetReservation_85afe0, with public sibling, community, RTTI, CrashLogger and symbol names).
// Code origin: adapted from those merged units, including their public Fallout 4 sibling adaptations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x85bfa0 CombatTargetMap::CanReserveTarget
// CI hash: 0x85bfa0 ?CanReserveTarget@CombatTargetMap@@QEBA_NIAEBV?$BSPointerHandle@VActor@@@@AEBVCombatTargetLocationAngle@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_5_f4_mbstarray.cpp:11 (through CombatTargetMap_85be50).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_4_f2.cpp:108 (through CombatTargetReservation_85afe0).
// Adapted bodies: ReservationMap85bfa0::Find (header) from CombatTargetMap_85be50.h, ReleaseActor and CanReserveTarget from CombatTargetReservation_85afe0.cpp (CC0-1.0).
#include "CombatTargetMap_85bfa0.h"

// Frees the piece that an actor has taken, if there is one.
static inline void ReleaseActor(BSScrapArray<CombatTargetArc>& a_arcs, BSPointerHandle<Actor> a_actor)
{
    for (std::uint32_t i = 0; i < a_arcs.size(); ++i) {
        const CombatTargetLocation* const location = a_arcs[i].pTargetLocation;
        if (location && location->hOwner == a_actor) {
            ReleaseArc(a_arcs, i);
            break;
        }
    }
}

// Works on a copy of the circle without the actor's own piece: any span fits an empty circle, else a free piece has to
// be wide enough on both sides of the wanted direction.
static inline bool CanReserveTarget(const CombatTargetReservation& target, BSPointerHandle<Actor> a_actor, const CombatTargetLocationAngle& a_angle)
{
    bool                          canReserve = false;
    BSScrapArray<CombatTargetArc> arcs;
    target.ArcArray.CopyTo(arcs);
    ReleaseActor(arcs, a_actor);
    if (arcs.empty()) {
        canReserve = true;
    } else {
        for (std::uint32_t i = 0; i < arcs.size(); ++i) {
            const CombatTargetArc& arc = arcs[i];
            float                  direction;  // the room is the same on both sides, so only the distance counts
            if (!arc.pTargetLocation && arc.fWidth - 2.0f * arc.AngularDistance(a_angle.fAngle, direction) > a_angle.fWidth) {
                canReserve = true;
                break;
            }
        }
    }
    return canReserve;
}

// Check an attacker's proposed span under the reservation map's read lock.
bool CombatTargetMap::CanReserveTarget(std::uint32_t a_targetID, const BSPointerHandle<Actor>& a_actor,
                                       const CombatTargetLocationAngle& a_angle) const
{
    bool result;
    const BSReadLockGuard guard(lock);
    CombatTargetReservation* reservation;
    if (reservationMap.Find(a_targetID, reservation)) {
        result = ::CanReserveTarget(*reservation, a_actor, a_angle);
    } else {
        result = true;
    }
    return result;
}
