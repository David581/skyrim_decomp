// Source exposure: mixed (binary-analysis of the pinned image listing, community names, CrashLogger layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78db90 BGSActionData::BGSActionData
// Adapted bodies: none
#include "BGSActionData_78db90.h"

// BGSActionData::ctor: CRASHLOGGER_PDB(59818@2026.10.24); builds the input base with no references, then clears the output state.
BGSActionData::BGSActionData() : ActionInput(0, nullptr, nullptr, nullptr), flags(0)
{
}
