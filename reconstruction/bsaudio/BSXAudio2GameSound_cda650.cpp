// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcda650 BSXAudio2GameSound::SeekToSample
// Adapted bodies: none
#include "BSXAudio2GameSound_cda650.h"

void BSXAudio2GameSound::SeekToSample(std::uint32_t a_sample)
{
    if (sourceVoice && a_sample < src->GetSampleCount()) {
        playbackPosition = a_sample;
        src->Functioncdc2b0(&playbackPosition);
        if (sourceVoice->StopVoice(0, 0) >= 0 && sourceVoice->FlushQueuedBuffers() >= 0) {
            Functioncda740();
            Functioncdb0d0();
        }
    }
}
