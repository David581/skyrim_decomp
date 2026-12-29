// Source exposure: mixed (the pinned image listing; the class descriptions in the image and community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbf21d0 FreeFunction_bf21d0::RestoreLockedTranslations
// CI hash: 0xbf21d0 ?RestoreLockedTranslations@FreeFunction_bf21d0@@YAXAEBVhkaSkeleton@@PEAUhkQsTransform@@@Z
// Adapted bodies: none
#include "FreeFunction_bf21d0.h"

void FreeFunction_bf21d0::RestoreLockedTranslations(const hkaSkeleton& a_skeleton, hkQsTransform* a_modelPose)
{
    const std::int32_t boneCount = a_skeleton.numBones;
    for (std::int32_t i = 0; i < boneCount; i++) {
        const std::int16_t parentIndex = a_skeleton.parentIndices._data[i];
        if (a_skeleton.bones[i].lockTranslation) {
            const hkVector4& local = a_skeleton.referencePose._data[i].translation;
            hkVector4&       translation = a_modelPose[i].translation;
            if (parentIndex != kNoParent) {
                const hkQsTransform& parent = a_modelPose[parentIndex];

                translation.quad = PackedVector::Rotate(parent.rotation.quad, local.quad);
                translation.quad = _mm_add_ps(translation.quad, parent.translation.quad);  // adds all lanes at once
            } else {
                translation = local;
            }
        }
    }
}
