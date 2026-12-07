// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xcd0e70 AudioLoadForPlaybackTask::Functioncd0e70
// Adapted bodies: none
#include "AudioLoadForPlaybackTask_cd0e70.h"

void AudioLoadForPlaybackTask::Functioncd0e70()
{
    if (sound && (g_audioSystem3273930->unk16c & 1)) {
        sound->Functioncd53d0(false);
        sound->soundFlags &= ~0x200u;
        sound->Slot03(true);
    }
}
