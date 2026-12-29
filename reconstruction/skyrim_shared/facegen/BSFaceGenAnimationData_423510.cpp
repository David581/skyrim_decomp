// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and the run-time type information through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x423510 BSFaceGenAnimationData::Function423510
// Adapted bodies: none
#include "BSFaceGenAnimationData_423510.h"

// Puts the chosen groups of keyframes back. With a time left over, the expression moves to all zeros and the other groups only have
// their timer cleared; without one, each group starts again at once and a_blink sets the first two modifiers, which seem to be the eyelids.
void BSFaceGenAnimationData::Function423510(float a_timer, bool a_expressions, bool a_modifiers, bool a_custom, bool a_blink)
{
    if (a_expressions) {
        Function4249c0();
        expressionKeyFrame.SetTimer(0.0f);
        if (a_timer > 0.0f) {
            // Inferred: the list is shorter than the array, whose last two values are zero without being written out.
            float values[kExpressionCount] = { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f };
            if (!exprOverride) {
                Function4246c0(values);
            }
        } else if (!expressionKeyFrame.isUpdated) {
            expressionKeyFrame.Restart(true);
        }
    }
    if (a_modifiers) {
        modifier1.SetTimer(0.0f);
        if (a_timer > 0.0f) {
            if (a_blink) {
                blinkDelay = a_timer;
                eyesBlinkingStage = kBlinkDownAndWait2;
            }
        } else {
            modifier1.Restart(true);
            if (a_blink) {
                modifier1.SetValue(0, 1.0f);
                modifier1.SetValue(1, 1.0f);
            }
        }
        phoneme1.SetTimer(0.0f);
        if (!(a_timer > 0.0f)) {
            phoneme1.Restart(true);
        }
        dialogueData = DialogueHandle(nullptr);
    }
    if (a_custom) {
        custom1.SetTimer(0.0f);
        if (!(a_timer > 0.0f)) {
            custom1.Restart(true);
        }
    }
}
