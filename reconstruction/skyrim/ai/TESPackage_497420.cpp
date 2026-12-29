// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x497420 TESPackage::SetNeverRun
// CI hash: 0x497420 ?SetNeverRun@TESPackage@@QEAAXPEAVTESObjectREFR@@_N@Z
// Adapted bodies: TESPackage::SetNeverRun, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_7_f4.cpp (CC0-1.0)
#include "TESPackage_497420.h"

// guess: marks the package to never run again, or lets it, if the reference is its target, and records the
// change for a package that comes from a file.
void TESPackage::SetNeverRun(TESObjectREFR* a_ref, bool a_value)
{
    if (packTarg && ObjectRefHandlePtr(packTarg->Function4a6610()).get() == a_ref) {
        if (a_value) {
            packFlags |= kNeverRun;
            if (!g_dataHandler219ded8->IsTemporaryFormID(formID)) {
                AddChange(kChangeNeverRun);
            }
        } else {
            packFlags &= ~kNeverRun;
            if (!g_dataHandler219ded8->IsTemporaryFormID(formID)) {
                RemoveChange(kChangeNeverRun);
            }
        }
    }
}
