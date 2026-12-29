// Source exposure: mixed (community declarations; CrashLogger PDB names through the included headers; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2a5730 ConcreteFormFactory<TESClimate, 55>::CreateImpl
// CI hash: 0x2a5730 ?CreateImpl@?$ConcreteFormFactory@VTESClimate@@$0DH@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_2a5730.h"

// Creates a climate form with no weather on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<TESClimate, 55>::CreateImpl();
