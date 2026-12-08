// Near miss: 1.5 alignment distance | eh-frame
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xccc280 BSAudioManager::Functionccc280
// Adapted bodies: none
#include "include/ccc280/BSAudioManager_ccc280.h"

void BSAudioManager::Functionccc280(std::uint32_t a_cue, std::uint16_t a_limit)
{
    ResultSlotccc280 result;
    std::uint16_t clamped = 10000;
    if (a_limit < clamped) {
        clamped = a_limit;
    }
    ComposeMessage(0x15, a_cue, clamped, 0, &result.ptr, g_messageTag331c458);
}
