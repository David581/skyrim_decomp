// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb9e470 hkpCharacterProxy_b9e470::removeCharacterProxyListener
// CI hash: 0xb9e470 ?removeCharacterProxyListener@hkpCharacterProxy_b9e470@@QEAAXPEAVhkpCharacterProxyListener@@@Z
// Adapted bodies: none.
#include "hkpCharacterProxy_b9e470.h"

// Takes a listener out of the list; the last one fills its place.
void hkpCharacterProxy_b9e470::removeCharacterProxyListener(hkpCharacterProxyListener* a_listener)
{
    listeners.RemoveAt(listeners.GetIndex(a_listener));
}
