// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information; what the included headers draw on, labelled there).
// Code origin: adapted from the sibling function cited below; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_c_f4.cpp:580
// Adapted bodies: BGSSaveLoadGame::Function616430 from the cited sibling, where it is BGSSaveLoadGame::UnloadForm (CC0-1.0)
// BGSSaveLoadGame::Function616430: GUESS(low); the name the merged BGSSaveLoadGame_618000.h gives it
// apForm, abUnloadWhileLoadingSaveGame, uiFormID, changes, pActor, saveFormBuffer, eFormType, kRemovedFlags, eInitialDataType, pRef, pCell, pWorldSpace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// context: GUESS(low)
// 0x616430 BGSSaveLoadGame::Function616430
#include "BGSSaveLoadGame_616430.h"

// Keeps what has changed of a form that is about to leave memory: its changes are written into a buffer, and a reference
// is noted under its cell or worldspace, so that it can be found when that place is loaded again. A form without noted
// changes needs none of this.
void BGSSaveLoadGame::Function616430(TESForm* apForm, bool abUnloadWhileLoadingSaveGame)
{
    AutoMemContext context(kContextSaveLoad);

    if (IsLoading() && !abUnloadWhileLoadingSaveGame) {
        return;
    }
    if (g_dataHandler219ded8->IsClearingData()) {
        return;
    }
    if (g_main3230530->resetGame) {
        return;
    }
    if (!ShouldUnloadForm(apForm)) {
        return;
    }

    const std::uint32_t uiFormID = apForm->formID;
    BGSFormChanges      changes = { BGSChangeFlags(0) };
    if (!saveLoadChanges->GetChanges(uiFormID, changes)) {
        return;
    }
    if (changes.savedData.buffer) {
        LogLoadGameError(g_format19084c0, apForm->GetFormEditorID(), uiFormID);
        return;
    }

    Actor* const pActor = apForm->formType == FormType::ActorCharacter ? static_cast<Actor*>(apForm) : nullptr;
    if (pActor && pActor->currentProcess) {
        pActor->MovetoLow();
    }

    BGSSaveFormBuffer  saveFormBuffer;
    const ENUM_FORM_ID eFormType = static_cast<ENUM_FORM_ID>(apForm->formType);
    saveFormBuffer.SetHeader(uiFormID, changes.changeFlags, eFormType, g_saveLoadManager3223e60->GetMinorVersion());
    saveFormBuffer.form = apForm;
    if (!apForm->CheckSaveGame(&saveFormBuffer)) {
        saveLoadChanges->RemoveChanges(uiFormID);
        return;
    }

    // The check may have taken changes out of the header; they are dropped here too, and a form that has none left is done.
    const BGSChangeFlags kRemovedFlags(changes.changeFlags.bits & ~saveFormBuffer.GetChangeFlags());
    if (kRemovedFlags.bits) {
        changes.changeFlags.bits &= ~kRemovedFlags.bits;
        if (saveLoadChanges->RemoveChangeFlags(uiFormID, kRemovedFlags)) {
            return;
        }
    }

    const BGSSaveLoadInitialData::InitialDataType eInitialDataType =
        BGSSaveLoadInitialData::SaveInitialData(&saveFormBuffer, apForm, changes.changeFlags);
    apForm->SaveGame(&saveFormBuffer);
    changes.savedData.Initialize(&saveFormBuffer);
    saveLoadChanges->SetChanges(uiFormID, changes);

    // Only references have these two kinds of initial data.
    if (eInitialDataType == BGSSaveLoadInitialData::kRefCreated || eInitialDataType == BGSSaveLoadInitialData::kRefCellChangedData) {
        const TESObjectREFR* const pRef = static_cast<TESObjectREFR*>(apForm);
        const TESObjectCELL* const pCell = pRef->parentCell;
        const TESWorldSpace* const pWorldSpace = pRef->GetWorldSpace();
        if (pCell && (pCell->IsInteriorCell() || pCell->IsEmpty())) {
            references.interiors.AddReference(pCell->formID, uiFormID);
        } else if (pWorldSpace) {
            references.AddReference(pWorldSpace->formID, uiFormID, pRef->location);
        } else {
            LogLoadGameError(g_format1908530, apForm->GetFormEditorID(), uiFormID);
        }

        if (eInitialDataType == BGSSaveLoadInitialData::kRefCellChangedData) {
            references.AddMovedReference(uiFormID);
        }
    }
}
