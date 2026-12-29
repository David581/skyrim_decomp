// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh-reconstruction.json
// 0xf84f70 NiPoint3Interpolator::Collapse
// CI hash: 0xf84f70 ?Collapse@NiPoint3Interpolator@@UEAAXXZ
// Adapted bodies: NiPoint3Interpolator::Collapse, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c40000_3_f2.cpp, revision ac7151ed, CC0-1.0.
#include "NiPoint3Interpolator_f84f70.h"

// Replaces a track whose keys all hold the same point by that point, and an empty track by the unset point.
void NiPoint3Interpolator::Collapse()
{
    if (pointData) {
        std::uint32_t     numKeys;
        NiPosKey::KeyType type;
        std::uint8_t      keySize;
        const NiPosKey*   keys = pointData->GetAnim(numKeys, type, keySize);
        if (numKeys == 0) {
            pointData = nullptr;
            pointValue = g_unsetPoint20cf2c0;
        } else {
            const NiPoint3 value = keys->GetKeyAt(0, keySize)->position;
            bool           collapse = false;
            if (numKeys == 1) {
                collapse = true;
            } else if (type == NiPosKey::kLinear || type == NiPosKey::kStep) {
                collapse = true;
                for (std::uint32_t i = 1; collapse && i < numKeys; ++i) {
                    const NiPoint3& position = keys->GetKeyAt(i, keySize)->position;
                    if (value != position) {
                        collapse = false;
                    }
                }
            }
            if (collapse) {
                pointData = nullptr;
                pointValue = value;
            }
        }
    }
}
