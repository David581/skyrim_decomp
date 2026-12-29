// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout, flag test and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-noeh-reconstruction.json
// 0x674dc0 Actor::CalculateIsFacingActor
// CI hash: 0x674dc0 ?CalculateIsFacingActor@Actor@@QEBA_NPEAVTESObjectREFR@@@Z
// Adapted bodies: Actor::CalculateIsFacingActor (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_3_f2.cpp, CC0-1.0)
#include "Actor_674dc0.h"

#include <math.h>

// NOTE: original tests the angle for zero before it folds it, although the folding leaves a zero angle as it is.
// Tells whether the head points close enough at the target to start a scene's dialogue.
bool Actor::CalculateIsFacingActor(TESObjectREFR* a_target) const
{
    bool facing = true;
    NiAVObject* headNode = currentProcess ? currentProcess->GetHeadNode() : nullptr;
    if (headNode) {
        float angleX = 0.0f;
        float angleY = 0.0f;
        float angleZ = 0.0f;
        const NiPoint3 toTarget = a_target->location - headNode->worldTranslate;
        headNode->worldRotate.ToEulerAnglesXYZ(angleZ, angleX, angleY);

        // The angle between the head's direction and the target, folded into half a turn.
        float angle = toTarget.GetUnclampedZAngle() - angleZ;
        if (angle != 0.0f) {
            if (angle < 0.0f) {
                if (angle <= -3.1415927f) {
                    angle += 6.2831855f;
                }
            } else if (angle > 3.1415927f) {
                angle = 6.2831855f - angle;
            }
        }
        angle = fabsf(angle * 57.295776f);

        float maxAngle = fAIMaxAngleRangeToStartSceneDialogue.value;
        if (IsMovingFast()) {
            maxAngle = fAIMaxAngleRangeMovingToStartSceneDialogue.value;
        }
        if (angle > maxAngle && TestFlag(22)) {
            facing = false;
        }
    }

    if (!facing) {
        // A head that cannot turn far enough does not count as facing away.
        bool outOfRange = false;
        if (race->UsesHeadTrackAnims() && currentProcess->Function723560()) {
            const FixedStrings* strings = GetFixedStrings();
            GetGraphVariable(strings->headTrackOutOfRange, outOfRange);
        }
        facing = !outOfRange;
    }
    return facing;
}
