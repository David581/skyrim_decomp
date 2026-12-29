// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; the image's run-time type information; community declarations, Fallout 4 PDB names and sibling game-code names, through the included headers).
// Code origin: original reconstruction from the pinned image listing; the manager and its search are those of BSTCreateFactoryManager_4508f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; the table search is in BSTCreateFactoryManager_4508f0.h.
// IProcedure: EXE_RTTI
// BSTCreateFactoryManager, GetSingleton, GetAt: from BSTCreateFactoryManager_4508f0.h, labelled there
// ProcedureFactory, CreateProcedure, a_name: GUESS(low)
#pragma once

#include "BSTCreateFactoryManager_4508f0.h"

class IProcedure;

typedef BSTCreateFactoryManager<BSFixedString, IProcedure, 256> ProcedureFactory;
static_assert(sizeof(ProcedureFactory) == 0x1828, "ProcedureFactory size");

// Makes an object of the kind that is registered under the name, or returns null for an unknown name.
IProcedure* CreateProcedure(const BSFixedString& a_name);  // compared: 0x472700
