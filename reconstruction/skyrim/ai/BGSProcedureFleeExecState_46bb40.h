// Source exposure: mixed (the executable's run-time type information; community declarations and CrashLogger PDB names, the latter through skyrim/ai/ActorProcess.h; sibling game-code names, symbol-map names and the public Fallout 4 sibling through bscore/BSTArray_ce0a20.h and bscore/BSTArray_4c9920.h; the pinned image listing).
// Code origin: the compared bodies are original, from the pinned image listing; RemoveFast in the header is adapted from the merged bscore/BSTArray_4c9920.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (RemoveFast, by way of bscore/BSTArray_4c9920.h)
// Adapted bodies: RemoveFast from bscore/BSTArray_4c9920.h (MIT), which follows momusdigital/f4_decomp@ac7151ed (CC0-1.0). Changes: the removed elements are destroyed first, as RemoveFast in bsscript/SkyrimVM_9d7450.h does.
// BGSProcedureFleeExecState: EXE_RTTI STANDIN; declared again because none of the merged headers of the class has a search in its array type; that the class owns the functions is seen for 0x46bb40 in the image, where BGSProcedureFlee::UpdateExecState hands it the execution state, and inferred for 0x46bbf0 from the place of the array
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in skyrim/ai/ActorProcess.h
// AddEntry, RemoveEntry, a_handle, unk00: GUESS(low)
// entries48: GUESS(low); the name of the merged BGSProcedureFleeExecState_46a980.h
// RemoveFast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bscore/BSTArray_4c9920.h
// a_array, a_index, a_count, tail, moved, index, T, A: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, AddUnique, Find, QSize, QBuffer, MoveItems, DestructItems, iSize: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "ActorProcess.h"

// Takes elements out of an array; elements from its end move into the gap.
template <class T, class A>
inline void RemoveFast(BSTArray<T, A>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t tail = a_array.QSize() - a_index - a_count;
    const std::uint32_t moved = tail < a_count ? tail : a_count;
    a_array.DestructItems(a_index, a_count);
    a_array.MoveItems(a_array.QBuffer(), a_index, a_array.QSize() - moved, moved, sizeof(T));
    a_array.iSize -= a_count;
}

// What an actor keeps while it runs away. Partial view: only the array of handles; the merged BGSProcedureFleeExecState_46a980.h has all members.
class BGSProcedureFleeExecState
{
public:
    // Adds a handle unless the array has it.
    void AddEntry(const ObjectRefHandle& a_handle);  // compared: 0x46bb40
    // Takes a handle out of the array; the last one moves into its place.
    void RemoveEntry(const ObjectRefHandle& a_handle);  // compared: 0x46bbf0

    std::uint8_t                                     unk00[0x48];  // 00
    BSTArray<ObjectRefHandle, BSTArrayHeapAllocator> entries48;    // 48
};
static_assert(offsetof(BGSProcedureFleeExecState, entries48) == 0x48, "BGSProcedureFleeExecState::entries48 offset");
