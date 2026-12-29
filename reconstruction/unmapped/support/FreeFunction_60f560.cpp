// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x60f560 Function60f560
// CI hash: 0x60f560 ?Function60f560@@YAXV?$function@$$A6AXPEAURequestItem60f560@@W4LoginResult60f560@@@Z@std@@PEAURequestItem60f560@@@Z
#include "FreeFunction_60f560.h"

// Answers a request at once when the service is missing or the login is done; otherwise keeps the request and starts the login once.
void Function60f560(LoginCallback60f560 a_callback, RequestItem60f560* a_item)
{
    if (!BSWin32SystemUtility::Function1598ef0()->unk11F) {
        if (a_callback) {
            a_callback(a_item, LoginResult60f560::kNotAvailable);
        }
        return;
    }

    BSAutoLock<BSCriticalSection> lock(g_queueLock3220b20);
    if (g_loginDone3220b1c != true) {
        if (a_callback) {
            g_loginQueue3220b48.Append(LoginRequest60f560(a_callback, a_item));
        }
        if (BSWin32SystemUtility::Function1598ef0()->Function15993d0() && !g_loginStarted3220b1d) {
            g_loginStarted3220b1d = true;
            BSWin32SystemUtility::Function1598ef0()->unk100 = &Function60fa80;
            BSWin32SystemUtility::Function1598ef0()->Function1599430();
        }
    } else if (a_callback) {
        a_callback(a_item, LoginResult60f560::kSuccess);
    }
}
