// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9293e0 CreditsMenu::ProcessMessage
// Adapted bodies: none
#include "CreditsMenu_9293e0.h"

// Scaleform events go through the base handler too; a mouse release is passed on to the next menu.
UI_MESSAGE_RESULTS CreditsMenu::ProcessMessage(UIMessage& message)
{
    if (message.type != UI_MESSAGE_TYPE::kScaleformEvent) {
        return IMenu::ProcessMessage(message);
    }
    const GFxEvent::EventType eventKind = static_cast<BSUIScaleformData*>(message.data)->scaleformEvent->type;
    IMenu::ProcessMessage(message);
    return eventKind != GFxEvent::EventType::kMouseUp ? UI_MESSAGE_RESULTS::kHandled : UI_MESSAGE_RESULTS::kPassOn;
}
