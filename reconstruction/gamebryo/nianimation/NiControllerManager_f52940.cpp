// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf52940 NiControllerManager::Functionf52940
// Adapted bodies: none
#include "NiControllerManager_f52940.h"

bool NiControllerManager::Functionf52940(float a_easeOutTime)
{
    for (std::uint32_t i = 0; i < activeSequences._size; ++i) {
        NiControllerSequence* const sequence = activeSequences._data[i];
        if (sequence->state == NiControllerSequence::AnimState::kTransSource) {
            sequence->Deactivate(a_easeOutTime, false);
        }
    }
    return false;
}
