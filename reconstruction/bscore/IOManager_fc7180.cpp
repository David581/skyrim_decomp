// Source exposure: mixed (pinned image listing; cited public symbols).
// Code origin: original reconstruction from the pinned image listing; symbol names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xfc7180 IOManager::OnRequestQueuedCB
#include "IOManager_fc7180.h"

// Forwards the queued-request callback to the singleton IOManager instance.
void IOManager::OnRequestQueuedCB()
{
    g_ioManager->Functionfc3980();
}
