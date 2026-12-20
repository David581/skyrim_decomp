// Source exposure: mixed (community declarations, cited public symbols, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and type names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x559c60 BGSSoundDescriptorForm::DoAudibilityTest
#include "BGSSoundDescriptorForm_559c60.h"

#include <cmath>

// Returns true when each axis offset from the audio listener is strictly within max audible distance.
bool BGSSoundDescriptorForm::DoAudibilityTest(const BGSSoundDescriptorForm* a_descriptor, const NiPoint3& a_pos)
{
    if (!a_descriptor)
    {
        return false;
    }

    float maxDist = a_descriptor->GetMaxAudibleDistance();
    const NiPoint3* listener = BSAudioManager::GetSingleton()->GetListenerPosition();
    if (std::fabs(a_pos.x - listener->x) >= maxDist)
    {
        return false;
    }
    if (std::fabs(a_pos.y - listener->y) >= maxDist)
    {
        return false;
    }
    if (std::fabs(a_pos.z - listener->z) >= maxDist)
    {
        return false;
    }
    return true;
}
