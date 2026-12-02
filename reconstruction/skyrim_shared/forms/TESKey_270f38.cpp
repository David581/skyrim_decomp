// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x270f38 TESKey::dtor
// CI hash: 0x270f38 ??_ETESKey@@WNA@EAAPEAXI@Z
// Adapted bodies: none
#include "TESKey_270f38.h"

// Constructor only: emits the vtables, so the second base's destructor slot is the
// adjustor (subtract 0xD0 from this) that jumps to TESKey's destructor.
TESKey::TESKey() {}
