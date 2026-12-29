// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: contributor-drafted from the pack listing; no upstream body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1537e0 MagicSystem::GetCannotCastString
// CI hash: 0x1537e0 ?GetCannotCastString@MagicSystem@@SAPEBDH@Z
// Adapted bodies: none
#include "MagicSystem_1537e0.h"

const char* MagicSystem::GetCannotCastString(int a_reason)
{
    switch (a_reason) {
    case 1:
        return g_cannotCastReason1;
    case 2:
        return g_cannotCastReason2;
    case 3:
        return g_cannotCastReason3;
    case 4:
        return g_cannotCastReason4;
    case 5:
        return g_cannotCastReason5;
    case 7:
        return g_cannotCastReason7;
    case 6:
        return g_cannotCastReason6;
    default:
        if (a_reason >= 100) {
            std::uint32_t index = static_cast<std::uint32_t>(a_reason - 100);
            if (index < g_customCannotCastCount) {
                CannotCastHandler handler = g_customCannotCastHandlers[index];
                if (handler) {
                    return handler();
                }
            }
        }
        return g_cannotCastDefault;
    }
}
