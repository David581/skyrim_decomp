// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; the sources of the included headers, CrashLogger PDB names among them; the pinned image listing).
// Code origin: the loop is an original reconstruction from the pinned image listing; the call operator is adapted from the merged skyrim_shared/refs/FindTargetsHighProcessVisitor_7ef530.cpp, which follows momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FindTargetsHighProcessVisitor::operator() from the merged skyrim_shared/refs/FindTargetsHighProcessVisitor_7ef530.cpp, which follows momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_c_f5_mbstarrayheap-bsuntypedpointerhandle.cpp:565
// ProcessLists, highActorHandles: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// Function7ef290, a_visitor, unk00: GUESS(low); the function as in the merged skyrim_shared/refs/Hazard_7ee0a0.h
// FindTargetsHighProcessVisitor, ActorHandle, BSTArray: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/FindTargetsHighProcessVisitor_7ef530.h"

// The lists of actors by how closely the game follows them. Declared again because the merged skyrim/ai/ProcessLists_7858c0.h builds on
// another TESObjectREFR and Actor than the visitor in the included header, and the one in skyrim_shared/refs/Hazard_7ee0a0.h has no members.
class ProcessLists
{
public:
    void Function7ef290(FindTargetsHighProcessVisitor& a_visitor);  // compared: 0x7ef290

    std::uint64_t         unk00[6];          // 00
    BSTArray<ActorHandle> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");
