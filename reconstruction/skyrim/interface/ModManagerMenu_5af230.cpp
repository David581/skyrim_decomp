// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5af230 ModManagerMenu::ProcessMessage
// Adapted bodies: none
#include "ModManagerMenu_5af230.h"

UI_MESSAGE_RESULTS ModManagerMenu::ProcessMessage(UIMessage& message)
{
    if (message.messageType == kShowMessage) {
        auto* data = static_cast<ModManagerOpenData*>(message.payload);
        if (data) {
            useTransparentBackground = data->transparentBackground;
            if (useTransparentBackground && uiMovie) {
                uiMovie->SetBackgroundAlpha(kBackgroundAlpha5af230);
            }
        }
    }
    return IMenu::ProcessMessage(message);
}
