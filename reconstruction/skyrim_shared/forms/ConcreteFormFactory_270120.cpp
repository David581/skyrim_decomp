// Source exposure: mixed (community declarations; CrashLogger PDB names through the included headers; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x270120 ConcreteFormFactory<TESGrass, 37>::CreateImpl
// CI hash: 0x270120 ?CreateImpl@?$ConcreteFormFactory@VTESGrass@@$0CF@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_270120.h"

// Creates a grass form with the default placement values on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<TESGrass, 37>::CreateImpl();
