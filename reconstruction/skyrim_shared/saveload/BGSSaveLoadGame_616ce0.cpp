// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from this project's merged unit skyrim_shared/saveload/BGSSaveLoadGame_616c40.cpp and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x616ce0 BGSSaveLoadGame_616ce0::Function616ce0
// CI hash: 0x616ce0 ?Function616ce0@BGSSaveLoadGame_616ce0@@QEAA_NPEAVTESForm@@UBGSChangeFlags@@_N@Z
// Adapted bodies: the tests of Function616ce0, from BGSSaveLoadGame::ShouldAddChanges in skyrim_shared/saveload/BGSSaveLoadGame_616c40.cpp (CC0-1.0)
#include "BGSSaveLoadGame_616ce0.h"

// Adds to the known changes of a form. Temporary forms and forms without a number are left out, and so are deleted forms
// with a temporary number, unless they are persistent references.
bool BGSSaveLoadGame_616ce0::Function616ce0(TESForm* a_form, BGSChangeFlags a_changes, bool a_force)
{
    if ((IsBitClear(gFlags_tls_0x670, kThreadNoChangesBit) && IsBitClear(globalFlags, kNoChangesBit)) || a_force) {
        const std::uint32_t formFlags = a_form->formFlags;
        if (!IsBitSet(formFlags, kTemporaryBit) && a_form->formID != 0) {
            if (IsBitSet(formFlags, kDeletedBit) && g_dataHandler219ded8->IsTemporaryFormID(a_form->formID)) {
                const TESObjectREFR* const reference = a_form->AsReference2();
                if (!reference || !reference->IsPersistent()) {
                    return false;
                }
            }
            saveLoadChanges->AddChangeFlags(a_form->formID, a_changes);
            return true;
        }
    }
    return false;
}
