// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcdac40 BSXAudio2GameSound::StopSourceVoice
// Cookbook: 0xcdac40 16, 37
// Adapted bodies: none
#include "BSXAudio2GameSound_cdac40.h"

void BSXAudio2GameSound::StopSourceVoice()
{
    IXAudio2SourceVoice* const voice = sourceVoice;
    if (voice && !TestBit(flags, 19) && voice->StopVoice(0, 0) >= 0) {
        flags = (flags & ~0x20u) | 0x40u;
    }
}
