// Source exposure: mixed (community declarations; CrashLogger PDB names through the included headers; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x31f9f0 ConcreteFormFactory<BGSListForm, 91>::CreateImpl
// CI hash: 0x31f9f0 ?CreateImpl@?$ConcreteFormFactory@VBGSListForm@@$0FL@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_31f9f0.h"

// Creates an empty form list on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSListForm, 91>::CreateImpl();
