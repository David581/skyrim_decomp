// Source exposure: mixed (the pinned image listing; the class descriptions in the image and community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_bf21d0, RestoreLockedTranslations, a_skeleton, a_modelPose, kNoParent: GUESS(low); roles inferred from the code
// hkaSkeleton, hkQsTransform, hkVector4, hkBool and their members, PackedVector: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "PackedVector_b4fba0.h"
#include "hkaPose_aa0440.h"

namespace FreeFunction_bf21d0
{
    constexpr std::int16_t kNoParent = -1;

    // Puts each bone whose translation is locked back where the reference pose has it. The transforms are in model space, and
    // a parent stands before its children.
    void RestoreLockedTranslations(const hkaSkeleton& a_skeleton, hkQsTransform* a_modelPose);  // compared: 0xbf21d0
}
