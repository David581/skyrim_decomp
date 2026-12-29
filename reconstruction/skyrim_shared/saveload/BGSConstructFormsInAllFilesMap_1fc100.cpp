// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names, sibling symbol map names and other sibling sources through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_9_f2.cpp:256
// 0x1fc100 BGSConstructFormsInAllFilesMap::InitConstructedForm
// Adapted bodies: BGSConstructFormsInAllFilesMap::InitConstructedForm, from src/f4staging/f4blk_140170000_9_f2.cpp:256 of momusdigital/f4_decomp@ac7151ed (CC0-1.0); the helpers are named in the header
// InitConstructedForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// reference, root, shownScale, actor, inactive, processLists, person: GUESS(low)
#include "BGSConstructFormsInAllFilesMap_1fc100.h"

// Finishes a form that was built from its plugin file. A reference shows its scale again and may lose its mark of being
// loaded; an actor that is disabled or deleted gives up its AI and its model, any other gets an AI when it has none.
// The base form of a person takes over what its templates give.
void BGSConstructFormsInAllFilesMap::InitConstructedForm(const ConstructedForm& a_form, bool a_stillLoading)
{
    TESObjectREFR* const reference = const_cast<TESObjectREFR*>(a_form.form->AsReference2());
    if (reference) {
        const NiAVObject* const root = reference->Get3D2();
        if (root) {
            const float shownScale = root->local.scale;
            if (shownScale != reference->GetScale2e6f30()) {
                reference->SetScale(reference->GetScale());
            }
        }
        if (!a_stillLoading) {
            reference->formFlags &= ~kStillLoading;
        }
        Actor* const actor = reference->AsActor();
        if (actor) {
            const bool inactive = actor->IsDisabled() || actor->HasFormFlag(kDeletedBit);
            if (inactive) {
                ProcessLists* const processLists = g_processLists219e570;
                processLists->RemoveReference(actor->GetActorHandle(), actor->GetCurrentProcessType());
                Function17fcd0(actor, nullptr, false);
                delete actor->currentProcess;
                actor->currentProcess = nullptr;
            } else if (!actor->currentProcess) {
                actor->currentProcess = new AIProcess;
                g_processLists219e570->AddActorToTempChangeList(actor);
            }
        }
    } else if (a_form.form->formType == FormType::NPC) {
        TESActorBaseData* const person = static_cast<TESNPC*>(a_form.form);
        person->CopyFromTemplateForms(nullptr);
    }
}
