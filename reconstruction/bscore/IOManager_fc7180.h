// Source exposure: mixed (pinned image listing; cited public symbols).
// Code origin: original reconstruction from the pinned image listing; symbol names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// IOManager, IOManager::OnRequestQueuedCB: SYMBOLS(tesv-2013-map)
// IOManager::Functionfc3980, g_ioManager: GUESS(low)
#pragma once

class IOManager
{
public:
    static void OnRequestQueuedCB();  // compared: 0xfc7180
    void Functionfc3980();            // callee at 0xfc3980
};

extern IOManager* g_ioManager;
