// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xccd2c0 BSAudioManager::PlayByEditorID
// CI hash: 0xccd2c0 ?PlayByEditorID@BSAudioManager@@QEAAXPEBDI@Z
// Adapted bodies: none
#include "BSAudioManager_ccd2c0.h"

#include "../bscore/AutoMemContext.h"

// Finds the descriptor of the sound with this editor ID and plays it.
void BSAudioManager::PlayByEditorID(const char* a_editorID, std::uint32_t a_flags)
{
    AutoMemContext      context(0x2C);
    BSISoundDescriptor* descriptor = nullptr;
    if (editorIDCallback && editorIDCallback(a_editorID, &descriptor) && descriptor) {
        Play(descriptor, a_flags);
    }
}
