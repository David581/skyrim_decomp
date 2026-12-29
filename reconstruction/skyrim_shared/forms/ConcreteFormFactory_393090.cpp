// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing; the public Fallout 4 sibling only as similar bodies the origin check reports, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_f4.cpp:25 resembles MaxSpeeds::MaxSpeeds (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x393090 ConcreteFormFactory<BGSMovementType, 127>::CreateImpl
// CI hash: 0x393090 ?CreateImpl@?$ConcreteFormFactory@VBGSMovementType@@$0HP@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_393090.h"

// Creates a movement type form with zero speeds on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSMovementType, 127>::CreateImpl();
