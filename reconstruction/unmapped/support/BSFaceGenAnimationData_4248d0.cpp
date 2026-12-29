// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4248d0 BSFaceGenAnimationData::SetExpressionOverride
// Adapted bodies: none.
#include "BSFaceGenAnimationData_4248d0.h"

// Applies a single expression override value in [0, 1] for indices 0..16, or clears expressions at -1.
void BSFaceGenAnimationData::SetExpressionOverride(std::int32_t a_index, float a_value)
{
    float expressions[17] = {
        0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
    };
    if (!exprOverride && a_index >= -1 && a_index <= 16 && a_value >= 0.0f && a_value <= 1.0f) {
        if (a_index > -1) {
            expressions[a_index] = a_value;
        }
        Function4246c0(expressions);
    }
}
