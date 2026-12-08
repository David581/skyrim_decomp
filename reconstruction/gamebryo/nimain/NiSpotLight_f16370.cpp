// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf16370 NiSpotLight::IsEqual
// Adapted bodies: none
#include "NiSpotLight_f16370.h"

bool NiSpotLight::IsEqual(NiObject* a_other)
{
    if (!NiPointLight::IsEqual(a_other)) {
        return false;
    }
    const NiSpotLight* other = static_cast<const NiSpotLight*>(a_other);
    return outerConeAngle == other->outerConeAngle && coneExponent == other->coneExponent && innerConeAngle == other->innerConeAngle;
}
