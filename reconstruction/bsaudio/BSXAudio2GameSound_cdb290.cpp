// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation; CommonLibSSE-NG and powerof3/CommonLibSSE declarations; CrashLogger PDB names).
// Code origin: the ~BSXAudio2GameSound body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcdb290 BSXAudio2GameSound::~BSXAudio2GameSound
// CI hash: 0xcdb290 ??_GBSXAudio2GameSound@@UEAAPEAXI@Z
// Adapted bodies: BSXAudio2GameSound::~BSXAudio2GameSound from src/f4global/f4g_141afad90.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "BSXAudio2GameSound_cdb290.h"

// Gives back the voice, the data source, the volume matrix and the two voices kept for later.
BSXAudio2GameSound::~BSXAudio2GameSound()
{
    AutoMemContext context(kSoundContext);
    --numSounds;
    if (sourceVoice) {
        g_xaudio2Audio_3273b28->ReleaseSourceVoice(sourceVoice);
        sourceVoice = nullptr;
    }
    source.Reset();
    FreeMatrix(matrixCoefficients);
    for (std::int32_t i = 0; i < 2; ++i) {
        if (voices[i]) {
            ReleaseVoice_cdc470(voices[i]);
        }
    }
}
