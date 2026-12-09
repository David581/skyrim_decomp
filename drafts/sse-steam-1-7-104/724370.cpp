// Near miss: 87.13% | other
// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x724370 ActorProcess::DecayValue724370
// Adapted bodies: none
#include "include/724370/ActorProcess_724370.h"

void ActorProcess::DecayValue724370()
{
    MiddleHighProcessData* high = middleHigh;
    if (high) {
        float value = high->unk2A0;
        float result = value - value * g_decayRate3275608 * g_decayScale20b70f8;
        if (value > 0.0f && result < 0.0f) {
            result = 0.0f;
        } else if (value < 0.0f && result > 0.0f) {
            result = 0.0f;
        } else if (result != 0.0f && result > -0.000001f && result < 0.000001f) {
            result = 0.0f;
        }
        high->unk2A0 = result;
    }
}
