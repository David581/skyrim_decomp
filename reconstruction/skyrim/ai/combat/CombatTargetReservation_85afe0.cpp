// Source exposure: mixed (sibling sources; the sibling symbol map; the pinned image listing; the sources of the included headers: community declarations, CrashLogger PDB names, run-time type information).
// Code origin: adapted from the cited sibling; layout, names and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_4_f2.cpp:108
// 0x85afe0 CombatTargetReservation::CanReserveTarget
// Adapted bodies: CombatTargetReservation::CanReserveTarget, with ReleaseActor split off, from the cited block (CC0-1.0)
// CanReserveTarget, canReserve, location, arc, i, direction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ReleaseActor, a_actor, a_angle, a_arcs, arcs: GUESS(low)
#include "CombatTargetReservation_85afe0.h"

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
bool CombatTargetReservation::CanReserveTarget(BSPointerHandle<Actor> a_actor, const CombatTargetLocationAngle& a_angle) const
{
    bool                          canReserve = false;
    BSScrapArray<CombatTargetArc> arcs;
    ArcArray.CopyTo(arcs);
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
