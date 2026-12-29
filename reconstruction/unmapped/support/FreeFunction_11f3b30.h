// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReleaseAndWait11f3b30, RequestStop11f3b30, a_target, kContext, target, isLast, wait: GUESS(low)
// UpdateTarget11f3a00, SpinWait11f3a00, BSSpinLockGuard, AutoMemContext: from the headers that FreeFunction_11f3a00.h includes, labelled there
#pragma once

#include "FreeFunction_11f3a00.h"

// BSPathManager_1207e10.h declares this address as BSPathManager::Resume, a sibling name, without a result. The object is
// typed here like in FreeFunction_11f3a00.h, and the result is there because the function returns a value on every path.
// Takes one user off the object. The last one stops it and waits until it is idle. Tells whether that was the last one.
bool ReleaseAndWait11f3b30(UpdateTarget11f3a00* const& a_target);  // compared: 0x11f3b30
