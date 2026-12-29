// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names and sibling-build symbol names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3f0c60 ConcreteFormFactory<TESTopicInfo, 76>::CreateImpl
// CI hash: 0x3f0c60 ?CreateImpl@?$ConcreteFormFactory@VTESTopicInfo@@$0EM@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_3f0c60.h"

// Creates an empty topic info on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<TESTopicInfo, 76>::CreateImpl();
