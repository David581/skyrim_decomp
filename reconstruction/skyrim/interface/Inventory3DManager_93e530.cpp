// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x93e530 Inventory3DManager::CanProcess
// Adapted bodies: none copied. The string equality operator follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:137 (BSFixedString operator==) (MIT), which was not opened; it was written from the pinned image listing.
#include "Inventory3DManager_93e530.h"

bool Inventory3DManager::CanProcess(InputEvent* event)
{
    if (flag160) {
        const UserEvents* userEvents = g_userEvents32048d0;
        if (event->QUserEvent() == userEvents->userEvent2D8) {
            return true;
        }
        if (event->eventType == 1 && !g_control3204b30->IsBlocked()) {
            return true;
        }
    }
    return false;
}
