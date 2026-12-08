// Near miss: 93.75% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x95f4b0 MenuControls::RegisterHandler
// Adapted bodies: none
#include "include/95f4b0/MenuControls_95f4b0.h"

void MenuControls::RegisterHandler(MenuEventHandler* newHandler)
{
    if (!newHandler) {
        return;
    }
    if (!isProcessing) {
        newHandler->registered = true;
        handlers.Append(newHandler);
    } else {
        // While events are being processed the handler list must not change; queue the change.
        regBuffer.Append(QueuedReg(newHandler, true));
    }
}
