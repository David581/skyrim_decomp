// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x28577c TESObjectDOOR::dtor
// CI hash: 0x28577c ??_ETESObjectDOOR@@WII@EAAPEAXI@Z
// Adapted bodies: none
#include "TESObjectDOOR_28577c.h"

// Empty constructor: emits the vtables. The BGSOpenCloseForm slot of the destructor
// is the adjustor that subtracts 0x88 from this and jumps to the deleting destructor.
// The owner is TESObjectDOOR, which the thunk's jump target confirms.
TESObjectDOOR::TESObjectDOOR() {}
