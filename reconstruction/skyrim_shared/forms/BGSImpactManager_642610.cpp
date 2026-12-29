// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x642610 BGSImpactManager::PlayImpactDataSounds
// CI hash: 0x642610 ?PlayImpactDataSounds@BGSImpactManager@@QEAA_NAEAUImpactSoundData@1@@Z
// Adapted bodies: BGSImpactManager::PlayImpactDataSounds (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_9_o2.cpp, CC0-1.0)
#include "BGSImpactManager_642610.h"

// Plays the one or two sounds of an impact and tells whether either of them started.
bool BGSImpactManager::PlayImpactDataSounds(ImpactSoundData& a_data)
{
    // Used for a sound whose handle the caller does not want.
    BSSoundHandle unusedHandle;
    BSSoundHandle* handle1 = a_data.soundHandle1 ? a_data.soundHandle1 : &unusedHandle;
    BSSoundHandle* handle2 = a_data.soundHandle2 ? a_data.soundHandle2 : &unusedHandle;

    bool played1 = false;
    if (!a_data.pool) {
        if (a_data.playSound1) {
            BGSSoundDescriptorForm* sound = a_data.impactData.sound1;
            played1 = PlaySound(handle1, sound, a_data.position, a_data.objectToFollow, a_data.lowPriority);
        }
        if (a_data.playSound2) {
            const bool played2 = PlaySound(handle2, a_data.impactData.sound2, a_data.position, a_data.objectToFollow, a_data.lowPriority);
            return played2 || played1;
        }
    } else {
        if (a_data.playSound1) {
            BGSSoundDescriptorForm* sound = a_data.impactData.sound1;
            played1 = a_data.pool->PlayFromPool(sound, a_data.position, a_data.objectToFollow);
        }
        if (a_data.playSound2) {
            // NOTE: original quirk, the first sound no longer counts here.
            BGSSoundDescriptorForm* sound = a_data.impactData.sound2;
            return a_data.pool->PlayFromPool(sound, a_data.position, a_data.objectToFollow);
        }
    }
    return played1;
}
