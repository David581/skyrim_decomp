// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21bfa0 BipedAnim::AttachObject
// CI hash: 0x21bfa0 ?AttachObject@BipedAnim@@QEAAXPEAXPEAVNiNode@@H@Z
// self, biped, reference, firstPerson, attached, itemName, item, formID: GUESS(low)
// Adapted bodies: none
#include "BipedAnim_21bfa0.h"

// Hangs the model of a slot on the body, names it after the item of the slot and keeps it in the slot.
void BipedAnim::AttachObject(void* a_source, NiNode* a_object, std::int32_t a_slot)
{
    const ReferencePtr               reference(actorRef);
    const BSTSmartPointer<BipedAnim> self(this);
    if (a_source && a_object) {
        if (reference) {
            const BSTSmartPointer<BipedAnim> biped(this);
            // NOTE: original makes this check once more by itself, although nothing uses the result.
            if (reference.get() == g_player3230778) {
                g_player3230778->Function748cf0(biped);
            }

            bool firstPerson = false;
            if (reference.get() == g_player3230778 && g_player3230778->Function748cf0(biped)) {
                firstPerson = true;
            }
            NiAVObject* attached = Function21ce30(a_object, a_slot, firstPerson, false, a_source);
            if (!attached) {
                attached = a_object;
                static_cast<BipedNode_21bfa0*>(root)->AttachBipedObject(a_object, nullptr, biped, a_slot);
            }

            BSString             itemName;
            const TESForm* const item = objects[a_slot].item;
            const FormID         formID = item->formID;
            itemName.Format(g_itemNameFormat1803058, item->GetFormEditorID(), formID);
            static_cast<BipedPart_21bfa0*>(attached)->SetName(BSFixedString(itemName.c_str()));
            static_cast<BipedPart_21bfa0*>(static_cast<NiAVObject*>(a_object))->AttachArmorAddonLight(a_object, a_slot, reference.get(), biped);
            if (!objects[a_slot].unk68 && attached->AsNode() && !attached->parent) {
                root->AttachChild(attached, true);
            }
            objects[a_slot].partClone = attached;
        }
    }
}
