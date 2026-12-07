// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xcdad60 BSXAudio2GameSound::SetVoiceVolumeImpl
// Adapted bodies: none
#include "BSXAudio2GameSound_cdad60.h"

void BSXAudio2GameSound::SetVoiceVolumeImpl()
{
    if (sourceVoice) {
        // NOTE: original ignores the status SetVoiceVolume returns.
        sourceVoice->SetVoiceVolume(ComputeVolume(), 0);
    }
}
