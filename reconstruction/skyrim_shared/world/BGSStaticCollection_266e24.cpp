// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x266e24 BGSStaticCollection::dtor
// CI hash: 0x266e24 ??_EBGSStaticCollection@@WDA@EAAPEAXI@Z
// Adapted bodies: none
#include "BGSStaticCollection_266e24.h"

// Constructor: emits both vtables. The destructor slot of the second base is the compiler-generated adjustor thunk at this RVA; it moves this back to the derived object and jumps to the deleting destructor.
BGSStaticCollection::BGSStaticCollection() {}
