// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcda6e0 BSXAudio2GameSound::GetCurrentPlaybackPosition
// Adapted bodies: none
#include "BSXAudio2GameSound_cda6e0.h"

std::uint32_t BSXAudio2GameSound::GetCurrentPlaybackPosition()
{
    if (sourceVoice) {
        VoiceState state;
        sourceVoice->GetVoiceState(&state);
        return src->SamplesToPosition(state.samplesPlayedLow + playbackPosition - samplesPlayed);
    }
    return 0;
}
