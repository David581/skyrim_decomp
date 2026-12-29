// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template through BSTDerivedCreator.h and one class name from the sibling declarations; community declarations; sibling-build symbol names through the included shared header; the public Fallout 4 sibling only as similar bodies the origin check reports, not opened).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140315e50.cpp:28 resembles BSTArray::BSTArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4597c0 BSTDerivedCreator<BGSProcedureDialogueExecState,IProcedureTreeExecState>::Create
// CI hash: 0x4597c0 ?Create@?$BSTDerivedCreator@VBGSProcedureDialogueExecState@@VIProcedureTreeExecState@@@@UEBAPEAVIProcedureTreeExecState@@XZ
// 0x45a2e0 BSTDerivedCreator<BGSProcedureTreeSimultaneousExecState,IProcedureTreeExecState>::Create
// CI hash: 0x45a2e0 ?Create@?$BSTDerivedCreator@VBGSProcedureTreeSimultaneousExecState@@VIProcedureTreeExecState@@@@UEBAPEAVIProcedureTreeExecState@@XZ
// 0x45a090 BSTDerivedCreator<BGSProcedureTreeRandomExecState,IProcedureTreeExecState>::Create
// CI hash: 0x45a090 ?Create@?$BSTDerivedCreator@VBGSProcedureTreeRandomExecState@@VIProcedureTreeExecState@@@@UEBAPEAVIProcedureTreeExecState@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "BGSProcedureDialogueExecState_4597c0.h"

// The creators of the run states of a dialogue procedure, of a tree that runs its branches side by side and of one that picks a branch at random.
template struct BSTDerivedCreator<BGSProcedureDialogueExecState, IProcedureTreeExecState>;
template struct BSTDerivedCreator<BGSProcedureTreeSimultaneousExecState, IProcedureTreeExecState>;
template struct BSTDerivedCreator<BGSProcedureTreeRandomExecState, IProcedureTreeExecState>;
