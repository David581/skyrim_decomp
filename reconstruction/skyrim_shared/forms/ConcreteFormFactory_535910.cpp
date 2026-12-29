// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_1_f4.cpp:194 resembles BGSStoryManagerNodeBase::BGSStoryManagerNodeBase (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x535910 ConcreteFormFactory<BGSStoryManagerBranchNode, 112>::CreateImpl
// CI hash: 0x535910 ?CreateImpl@?$ConcreteFormFactory@VBGSStoryManagerBranchNode@@$0HA@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_535910.h"

// Creates a story manager branch node without children on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSStoryManagerBranchNode, 112>::CreateImpl();
