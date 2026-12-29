// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing; the public Fallout 4 sibling only as similar bodies the origin check reports, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_9_f4.cpp:216 resembles Data::Data (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x29e760 ConcreteFormFactory<BGSReferenceEffect, 57>::CreateImpl
// CI hash: 0x29e760 ?CreateImpl@?$ConcreteFormFactory@VBGSReferenceEffect@@$0DJ@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_29e760.h"

// Creates an empty visual effect form on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSReferenceEffect, 57>::CreateImpl();
