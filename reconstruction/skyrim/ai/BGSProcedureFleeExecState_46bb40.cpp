// Source exposure: mixed (the executable's run-time type information; community declarations and CrashLogger PDB names, the latter through skyrim/ai/ActorProcess.h; sibling game-code names, symbol-map names and the public Fallout 4 sibling through bscore/BSTArray_ce0a20.h and bscore/BSTArray_4c9920.h; the pinned image listing).
// Code origin: the compared bodies are original, from the pinned image listing; RemoveFast in the header is adapted from the merged bscore/BSTArray_4c9920.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (RemoveFast, by way of bscore/BSTArray_4c9920.h)
// Adapted bodies: RemoveFast from bscore/BSTArray_4c9920.h (MIT), which follows momusdigital/f4_decomp@ac7151ed (CC0-1.0). Changes: the removed elements are destroyed first, as RemoveFast in bsscript/SkyrimVM_9d7450.h does.
// 0x46bb40 BGSProcedureFleeExecState::AddEntry
// CI hash: 0x46bb40 ?AddEntry@BGSProcedureFleeExecState@@QEAAXAEBUObjectRefHandle@@@Z
// 0x46bbf0 BGSProcedureFleeExecState::RemoveEntry
// CI hash: 0x46bbf0 ?RemoveEntry@BGSProcedureFleeExecState@@QEAAXAEBUObjectRefHandle@@@Z
#include "BGSProcedureFleeExecState_46bb40.h"

// Adds a handle unless the array has it.
void BGSProcedureFleeExecState::AddEntry(const ObjectRefHandle& a_handle)
{
    entries48.AddUnique(a_handle);
}

// Takes the first equal handle out of the array; the last one moves into its place.
void BGSProcedureFleeExecState::RemoveEntry(const ObjectRefHandle& a_handle)
{
    const std::uint32_t index = entries48.Find(a_handle);
    if (index < entries48.QSize()) {
        RemoveFast(entries48, index, 1);
    }
}
