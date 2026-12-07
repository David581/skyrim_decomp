// Source exposure: mixed (community declarations and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original implementation derived from the pinned function's control flow.
// 0x962120 FavoritesHandler::CanProcess
// CI hash: 0x962120 ?CanProcess@FavoritesHandler@@UEAA_NPEAVInputEvent@@@Z
// Adapted bodies: none
#include "FavoritesHandler_962120.h"

// Accept the favorites event or a recognized hotkey unless processing is blocked.
bool FavoritesHandler::CanProcess(InputEvent* a_event)
{
    const auto& events = *gUserEvents;
    const bool canProcess = a_event->QUserEvent()._data == events.favorites._data ||
                            FindFavoriteHotkey(a_event->QUserEvent()) != -1;
    return gFavoritesBlocked ? false : canProcess;
}
