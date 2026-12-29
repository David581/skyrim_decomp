// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation; CommonLibSSE-NG and powerof3/CommonLibSSE declarations; CrashLogger PDB names).
// Code origin: the PrecacheDescriptor body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xccd400 BSAudioManager::PrecacheDescriptor
// CI hash: 0xccd400 ?PrecacheDescriptor@BSAudioManager@@QEAAXAEBVBSISoundDescriptor@@I@Z
// Adapted bodies: BSAudioManager::PrecacheDescriptor from src/f4staging/f4blk_141ac0000_d_f4_mbstarray.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "BSAudioManager_ccd400.h"

// Resolves the descriptor and precaches the sound it resolves to; a sound that cannot be precached is freed.
void BSAudioManager::PrecacheDescriptor(const BSISoundDescriptor& a_descriptor, std::uint32_t a_usageFlags)
{
    BSISoundDescriptor::Resolution resolution;
    if (a_descriptor.Resolve(resolution)) {
        const std::uint32_t id = _InterlockedIncrement(&nextID);  // atomic: each caller gets its own number
        BSGameSound* sound = BSAudio::platformInstance->CreateSound(resolution);
        if (sound) {
            std::uint32_t flags = resolution.flags;
            if (a_usageFlags & kLevelMask) {
                flags &= ~kLevelMask;
            }
            if (a_usageFlags & kGroupMask) {
                flags &= ~kGroupMask;
            }
            sound->flags = flags | a_usageFlags;
            sound->uiID = id;
            ApplyResolutionToGameSound(sound, resolution);
            if (!Precache(sound)) {
                BSAudio::platformInstance->DestroySound(sound);
            }
        }
    }
}
