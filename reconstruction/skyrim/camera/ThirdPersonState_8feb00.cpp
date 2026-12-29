// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations; sibling source f3_decomp and f4_decomp, cited for resemblances only; a source file of CommonLibSSE-NG, cited for a resemblance only).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8feb00 ThirdPersonState::HandleLookInput
// CI hash: 0x8feb00 ?HandleLookInput@ThirdPersonState@@UEAAXAEBUNiPoint2@@@Z
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint2.cpp:58, for NiPoint2::operator+= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14297 resembles NiPoint2::operator+= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_a_f2.cpp:112 resembles NiPoint2::operator+= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// a_input, actor, pitchDelta, actorPitch, maxPitch, minPitch: GUESS(low)
#include "ThirdPersonState_8feb00.h"

// Applies look input to third-person free rotation and updates the pitch-based zoom offset.
void ThirdPersonState::HandleLookInput(const NiPoint2& a_input)
{
    CameraActorPtr actor;
    if (camera->GetCameraActor(actor)) {
        float pitchDelta;
        if (freeRotationEnabled) {
            freeRotation += ScaleLookDelta(g_freeRotationSpeed, a_input);

            const float actorPitch = actor.ptr->GetRotationX();
            const float maxPitch = actorPitch + 1.5707964f;
            const float minPitch = actorPitch - 1.5707964f;
            if (freeRotation.y > maxPitch) {
                freeRotation.y = maxPitch;
            } else if (!(freeRotation.y >= minPitch)) {
                freeRotation.y = minPitch;
            }
            pitchDelta = freeRotation.y - actorPitch;
        } else {
            pitchDelta = -actor.ptr->GetRotationX();
        }

        if (!(pitchDelta >= 0.0f)) {
            pitchZoomOffset = pitchDelta * -0.63661975f * g_zoomPitchScaleB;
        }
    }
}
