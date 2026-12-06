// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x6fff70 ActorProcess::EndShout6fff70
// Adapted bodies: none
#include "ActorProcess_6fff70.h"

void ActorProcess::EndShout6fff70(bool clearAll)
{
    if (!high) {
        return;
    }
    if (clearAll) {
        high->currentShout = nullptr;
        high->currentShoutVariation = HighProcessData::kNoVariation;
        high->voiceTimeElapsed = 0.0f;
        high->voiceState = VOICE_STATE::kNone;
        if (high->unk467) {
            high->soundHandles[0].Stop();
            AfterVoiceStopped6f4b40();
            high->unk467 = false;
        }
    } else {
        high->voiceState = high->currentShout ? VOICE_STATE::kFail : VOICE_STATE::kNone;
        high->soundHandles[0].Stop();
        AfterVoiceStopped6f4b40();
    }
}
