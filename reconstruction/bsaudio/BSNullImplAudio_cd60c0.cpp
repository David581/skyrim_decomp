// Source exposure: mixed (CrashLogger PDB names; the merged BSNullImplAudio_cd6310.h and AutoMemContext.h with their own sources; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcd60c0 BSNullImplAudio_cd60c0::Func1_140BFA0E0
// CI hash: 0xcd60c0 ?Func1_140BFA0E0@BSNullImplAudio_cd60c0@@UEAA_NPEAX@Z
// Adapted bodies: none
#include "BSNullImplAudio_cd60c0.h"

#include "../bscore/AutoMemContext.h"

namespace
{
    constexpr std::uint32_t kAudioMemoryContext = 0x2B;
}

// Makes the listener; always succeeds.
bool BSNullImplAudio_cd60c0::Func1_140BFA0E0(void*)
{
    AutoMemContext context(kAudioMemoryContext);
    audioListener = new BSNullImplAudioListener();
    return true;
}
