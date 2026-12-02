// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; community PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe11fd0 BSPCGamepadDeviceHandler::Release
// CI hash: 0xe11fd0 ?Release@BSPCGamepadDeviceHandler@@UEAAXXZ
// Adapted bodies: none
#include "BSPCGamepadDeviceHandler_e11fd0.h"

// Enqueues a gamepad disconnect event and deletes the active PC gamepad delegate.
void BSPCGamepadDeviceHandler::Release()
{
    g_inputEventQueue->EnqueueDeviceConnectEvent(2, false);
    delete currentPCGamePadDelegate;
    currentPCGamePadDelegate = nullptr;
}
