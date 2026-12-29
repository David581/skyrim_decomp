// Source exposure: mixed (CrashLogger PDB names; Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, sizes and constants are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14e8480 BSShaderProperty::ProcessFadingLODFeature
// CI hash: 0x14e8480 ?ProcessFadingLODFeature@BSShaderProperty@@SA_NMMMMAEAMAEAH@Z
// Adapted bodies: BSShaderProperty::ProcessFadingLODFeature, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427b0000_c_o2.cpp:696 (CC0-1.0)
#include "BSShaderProperty_14e8480.h"

// Fades a feature between two detail levels and drops the cached render pass when the end of the fade is crossed.
bool BSShaderProperty::ProcessFadingLODFeature(float afCurrentLod, float afPreviousLOD, float afFadeStart, float afFadeEnd, float& afFadeAmount, int& aiLastRenderPassState)
{
    bool visible = true;
    if (afCurrentLod > afFadeEnd) {
        if (!(afPreviousLOD > afFadeEnd)) {
            aiLastRenderPassState = kNoRenderPassState;
        }
        visible = false;
    } else if (afCurrentLod > afFadeStart) {
        afFadeAmount = Min(Max((afCurrentLod - afFadeEnd) / (afFadeStart - afFadeEnd), 0.0f), 1.0f);
        if (afPreviousLOD > afFadeEnd) {
            aiLastRenderPassState = kNoRenderPassState;
        }
    } else {
        afFadeAmount = 1.0f;
    }
    return visible;
}
