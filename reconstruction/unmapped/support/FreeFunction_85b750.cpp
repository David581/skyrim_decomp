// Source exposure: mixed (sibling sources; the sibling symbol map; the pinned image listing; the sources of the included headers: community declarations, CrashLogger PDB names, run-time type information).
// Code origin: adapted from the cited sibling; layout, names and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_4_f2.cpp:108
// 0x85b750 FindFreeArc
// CI hash: 0x85b750 ?FindFreeArc@@YA_NPEBVCombatTargetReservation@@V?$BSPointerHandle@VActor@@@@MAEAVCombatTargetLocationAngle@@@Z
// Adapted bodies: ReleaseActor from CombatTargetReservation_85afe0.cpp via the cited block (CC0-1.0)
// location, arc, i, direction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ReleaseActor, a_actor, a_angle, a_arcs, arcs: GUESS(low)
#include "FreeFunction_85b750.h"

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


// Wrap an endpoint to the range used for combat angles.
static inline float WrapAngle(float angle)
{
    while (angle < 0.0f) {
        angle += kTwoPi;
    }
    while (angle > kTwoPi) {
        angle -= kTwoPi;
    }
    return angle;
}

// Find the free arc containing a direction after excluding the actor's own reservation.
bool FindFreeArc(const CombatTargetReservation* reservation, BSPointerHandle<Actor> a_actor, float a_angle, CombatTargetLocationAngle& a_range)
{
    BSScrapArray<CombatTargetArc> arcs;
    reservation->ArcArray.CopyTo(arcs);
    ReleaseActor(arcs, a_actor);
    if (arcs.empty()) {
        a_range = { a_angle, kTwoPi, WrapAngle(a_angle - kPi), WrapAngle(a_angle + kPi) };
    } else {
        for (std::uint32_t i = 0; i < arcs.size(); ++i) {
            const CombatTargetArc& arc = arcs[i];
            float direction;
            if (!arc.pTargetLocation && arc.AngularDistance(a_angle, direction) < arc.fWidth * 0.5f) {
                a_range = arc;
                break;
            }
        }
    }
    return true;
}
