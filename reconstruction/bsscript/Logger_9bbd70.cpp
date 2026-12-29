// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9bbd70 Logger_9bbd70::GetLogFile
// CI hash: 0x9bbd70 ?GetLogFile@Logger_9bbd70@@QEAAPEAVOwnedff9de0@@XZ
// Adapted bodies: none
#include "Logger_9bbd70.h"

// Returns the log file, first making it when there is none yet; returns nothing while logging is off.
Ownedff9de0* Logger_9bbd70::GetLogFile()
{
    if (g_loggingEnabled20bca10) {
        if (!unkA8) {
            unkA8 = new LogFile9bbd70(unk98.value, unkA0.value, true, 4, 0x800);
        }
        return unkA8;
    }
    return nullptr;
}
