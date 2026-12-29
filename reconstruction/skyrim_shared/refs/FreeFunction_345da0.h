// Source exposure: mixed (the pinned image listing; declarations of skyrim_shared/refs/FreeFunction_345830.h, labelled there).
// Code origin: written from the pinned image listing on the lists and the lock of the included headers.
// SPDX-License-Identifier: CC0-1.0
// Function345da0, a_ref: GUESS(low); as bsscript/GameFunctions_353050.h declares them
// g_refList31dfbd8: GUESS(low); as bscore/BSSimpleList_1d210.h declares it, whose list class clashes with the one included here
// gRefListLock, g_refList31dfbb8, g_refList31dfbc8, g_refList31dfbe8, EnterCriticalSection, LeaveCriticalSection: from the included headers, labelled there
#pragma once

#include "FreeFunction_345830.h"

// The script header that declares it too cannot be included here: it brings a second definition of TESObjectREFR.
void Function345da0(TESObjectREFR* a_ref);  // compared: 0x345da0

extern BSSimpleList<TESObjectREFR*> g_refList31dfbd8;  // data at 0x31dfbd8
