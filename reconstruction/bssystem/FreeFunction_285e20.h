// Source exposure: mixed (the listing of the pinned image; CrashLogger PDB names; through FreeFunction_1ef160.h, community headers).
// Code origin: original; the template is in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetEventSource, BSTEventSource: CRASHLOGGER_PDB(59818@2026.10.24); the community declares one per event owner
// UnnamedEvent: GUESS(low); a stand-in for the event type of a source the community names do not identify
#pragma once

#include "FreeFunction_1ef160.h"

template <class Event>
BSTEventSource<Event>* GetEventSource();
