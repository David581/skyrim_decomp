// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation; CommonLibSSE-NG and powerof3/CommonLibSSE declarations).
// Code origin: the SetOutputModel body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcd5e10 BSGameSound::SetOutputModel
// CI hash: 0xcd5e10 ?SetOutputModel@BSGameSound@@QEAAXPEBVBSISoundOutputModel@@@Z
// Adapted bodies: BSGameSound::SetOutputModel from src/f4staging/f4blk_141ae0000_f_o2.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "BSGameSound_cd5e10.h"

// Takes a new output model: hands its curve to the sound and works out which kind of sound this is now.
void BSGameSound::SetOutputModel(const BSISoundOutputModel* a_model)
{
    outputModel = a_model;
    if (a_model) {
        if (a_model->DoGetAttenuatesWithDistance()) {
            const AttenuationCurve* curve = outputModel->GetCurve();
            if (curve) {
                SetCurvePoints(curve->GetPoint(0), curve->GetPoint(1), curve->GetPoint(2), curve->GetPoint(3), curve->GetPoint(4));
                SetDistances(curve->GetMaxDistance(), curve->GetMinDistance());
            }
        }
        soundTypeFlags &= ~kTypeFlag_SpatialMask;
        std::uint32_t kind;
        if (Is3DSound()) {
            kind = kTypeFlag_3D;
        } else {
            kind = (Is2DRadiusSound() ? kTypeFlag_2DRadius : 0u) | kTypeFlag_2D;
        }
        soundTypeFlags |= kind;
    }
    OutputModelChangedImpl();
}
