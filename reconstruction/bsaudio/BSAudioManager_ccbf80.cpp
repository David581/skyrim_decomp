// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers bsaudio/BSAudioManager_ccb540.h and gamebryo/nimain/NiQuatTransform.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xccbf80 BSAudioManager::Functionccbf80
// CI hash: 0xccbf80 ?Functionccbf80@BSAudioManager@@QEAAXI_N@Z
// 0xccc6c0 BSAudioManager::Functionccc6c0
// CI hash: 0xccc6c0 ?Functionccc6c0@BSAudioManager@@QEAAXIPEAXH@Z
// Adapted bodies: none.
// Labels: in the header of this unit.
#include "BSAudioManager_ccbf80.h"

// 0xccbf80
// Sends message 15 with a value that is presumably a flag.
void BSAudioManager::Functionccbf80(std::uint32_t a_soundID, bool a_value)
{
    ComposeMessage(SOUND_MSG::Unk15, a_soundID, a_value, nullptr, nullptr, g_zeroPoint331c458);
}

// 0xccc6c0
// Sends message 43 with a callback and its value.
void BSAudioManager::Functionccc6c0(std::uint32_t a_soundID, void* a_callback, std::int32_t a_value)
{
    ComposeMessage(SOUND_MSG::Unk43, a_soundID, a_value, a_callback, nullptr, g_zeroPoint331c458);
}
