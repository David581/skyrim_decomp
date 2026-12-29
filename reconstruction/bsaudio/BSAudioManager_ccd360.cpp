// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xccd360 BSAudioManager::PlayByFormID
// CI hash: 0xccd360 ?PlayByFormID@BSAudioManager@@QEAAXII@Z
// Adapted bodies: none
#include "BSAudioManager_ccd360.h"

#include "../bscore/AutoMemContext.h"

// Finds the descriptor of the sound with this form ID and plays it.
void BSAudioManager::PlayByFormID(std::uint32_t a_formID, std::uint32_t a_flags)
{
    AutoMemContext      context(0x2C);
    BSISoundDescriptor* descriptor = nullptr;
    if (formIDCallback && formIDCallback(a_formID, &descriptor) && descriptor) {
        Play(descriptor, a_flags);
    }
}
