// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; SaveLoadThread and MarkFinished come from the included SaveLoadThread_62a030.h.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function62a230, a_thread, kKindMask, request, finished, flags, kind: GUESS(low)
#pragma once

#include "../../skyrim_shared/saveload/SaveLoadThread_62a030.h"

#include <cstdint>

// Drains queued save/load requests on the save thread, running each one-shot kind at most once per pass.
void Function62a230(SaveLoadThread* a_thread);  // compared: 0x62a230
