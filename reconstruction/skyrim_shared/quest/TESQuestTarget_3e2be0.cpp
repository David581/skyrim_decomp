// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3e2be0 TESQuestTarget::GetTargetReference
// Adapted bodies: none known. The origin check reports TestBit (header) as similar to momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it. TestBit is the helper docs/matching-cookbook.md rule 16 gives.
#include "TESQuestTarget_3e2be0.h"

// The reference the target's alias names in the quest; when asked to, a deleted reference is replaced by the one
// its extra data names, if that one still exists.
ObjectRefHandle TESQuestTarget::GetTargetReference(bool a_resolveDeleted, TESQuest* a_quest) const
{
    ObjectRefHandle result = reinterpret_cast<const ObjectRefHandle&>(g_invalidRefHandle);
    if (a_quest) {
        ObjectRefHandle handle;
        result = a_quest->CreateRefHandleByAliasID(handle, alias);
    }
    if (a_resolveDeleted) {
        const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> ref(result);
        if (ref && TestBit(ref->formFlags, TESForm::kDeletedBit)) {
            ObjectRefHandle replacement;
            ref->extraList.GetReferenceHandle(&replacement.handle);
            // Only whether the replacement exists matters, so the lock is released at once.
            TESObjectREFR* const& replacementRef = ReferenceRefLock(replacement).hold.get();
            if (replacementRef) {
                result = replacement;
            }
        }
    }
    return result;
}
