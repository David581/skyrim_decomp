// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Recipe reason: the square roots are taken in place without a test for negative numbers, which needs the fast floating-point recipe.
// 0x1234c40 MovementSelectIdleUtils::PickPathStartIdle
// CI hash: 0x1234c40 ?PickPathStartIdle@MovementSelectIdleUtils@@YA_NAEBVIMovementState@@AEAVIMovementSelectIdle@@AEBVIMovementQueryPathFollowing@@MMMMAEAUIdleResultMovementData@@AEAVMovementCorrection@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_3_o2.cpp:740
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_5_o2.cpp:172
// Adapted bodies: MovementSelectIdleUtils::PickPathStartIdle, PathStartIdleSelector::PathStartIdleSelector and PathStartIdleSelector::BuildCorrectionData from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// selector, selectionData, filter, picked: GUESS(low)
#include "PathStartIdleSelector_1234c40.h"

// Picks an idle to start along a path with, and works out how to bend it to the path. Gives false when no idle fits.
bool MovementSelectIdleUtils::PickPathStartIdle(const IMovementState& a_state, IMovementSelectIdle& a_selectIdle, const IMovementQueryPathFollowing& a_pathFollowing, float a_desiredSpeed, float a_deceleration, float a_distanceToGoal, float a_speedAtGoal, IdleResultMovementData& a_result, MovementCorrection& a_correction)
{
    bool                      picked = false;
    PathStartIdleSelector     selector(a_state, a_pathFollowing, a_desiredSpeed, a_distanceToGoal);
    IdleSelectionMovementData selectionData;
    if (selector.BuildSelectionData(selectionData)) {
        SelectClosestIdleToPath filter(a_state, a_pathFollowing, a_selectIdle, a_deceleration, a_distanceToGoal, a_speedAtGoal);
        if (a_selectIdle.SelectIdle(selectionData, filter, a_result)) {
            if (selector.BuildCorrectionData(a_result, a_correction)) {
                picked = true;
            } else {
                a_selectIdle.CancelIdle();
            }
        }
    }
    return picked;
}
