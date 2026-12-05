// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xcd0e00 AudioLoadForPlaybackTask::Func2
// Adapted bodies: none
#include "AudioLoadForPlaybackTask_cd0e00.h"

void AudioLoadForPlaybackTask::Func2()
{
    AllocContextScope scope(0x2C);
    if (g_audioSystem3273930->flags & 1) {
        playback->Slot06();
    }
}
