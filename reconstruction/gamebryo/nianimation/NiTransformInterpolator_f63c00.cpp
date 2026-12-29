// Source exposure: mixed (pinned image, sibling symbol names and community declarations through NiKeyBasedInterpolator_f6e620.h).
// Code origin: project reconstruction from #3260 (37a743ead1), revised to use the channel virtuals.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf63c00 NiTransformInterpolator_f63c00::GetChannelPosed
// CI hash: 0xf63c00 ?GetChannelPosed@NiTransformInterpolator_f63c00@@UEBA_NG@Z
// Adapted bodies: none
#include "NiTransformInterpolator_f63c00.h"
#include <cfloat>

// guess: a channel is posed when it has a stored value and no keys to interpolate.
bool NiTransformInterpolator_f63c00::GetChannelPosed(std::uint16_t channel) const
{
    switch (channel) {
    case 0:
        if (data && GetKeyCount(channel) != 0) {
            return false;
        }
        return -FLT_MAX != value.translation.x;
    case 1:
        if (data && GetKeyCount(channel) != 0) {
            return false;
        }
        return -FLT_MAX != value.rotation.x;
    case 2:
        if (data && GetKeyCount(channel) != 0) {
            return false;
        }
        return -FLT_MAX != value.scale;
    default:
        return false;
    }
}
