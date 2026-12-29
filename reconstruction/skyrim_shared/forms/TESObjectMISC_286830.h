// Source exposure: mixed (CrashLogger PDB names; sibling sources through the origin check; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged deleting destructor of the same class, 0x286fc0 (reconstruction/unmapped/support/TESObjectMISC_286fc0.cpp).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_4_f4.cpp:111 resembles TESObjectMISC::~TESObjectMISC (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// TESObjectMISC: CRASHLOGGER_PDB(59818@2026.10.24); declared in the merged header included here
// TESObjectMISC::~TESObjectMISC: OBSERVED; the PDB calls this address a constructor, but the code is the destructor
#pragma once

#include "unmapped/support/TESObjectMISC_286fc0.h"

// 0x286830: the complete destructor; the merged unit of that header compares the deleting one.
class TESObjectMISC;
