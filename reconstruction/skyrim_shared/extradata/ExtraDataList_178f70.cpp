// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400a0000_1_o2.cpp:273
// 0x178f70 ExtraDataList::InitLoadGame
// Adapted bodies: ExtraDataList::InitLoadGame follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// loadGameBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// reference, actor, actorReference, extra, dropper, data, extraPackage, oldFlag, node, crime: GUESS(low)
#include "ExtraDataList_178f70.h"

// Finishes the extra data of a loaded reference, for each type the save holds: a dropped item goes back to the list of who dropped it
// (or away, when that one is gone), and for an actor the package data, the trespass package and the known crimes are set up.
// The second parameter is the base object of the reference. All callers (0x2e1020, 0x22a920 and 0x23ed40) pass it and the function
// does not read it; the merged units of the first two call the function InitExtra178f70 and Function178f70. The sibling has no such
// parameter.
void ExtraDataList::InitLoadGame(BGSLoadFormBuffer* a_buffer, TESForm*)
{
    TESObjectREFR* reference = a_buffer->GetReference();
    Actor* actor = a_buffer->GetActor();
    ReferencePtr actorReference(GetHandle<TESObjectREFR>(actor));
    if (reference) {
        if (HasChange(a_buffer, ExtraDataType::kItemDropper)) {
            ExtraItemDropper* extra = static_cast<ExtraItemDropper*>(GetByType(ExtraDataType::kItemDropper));
            if (extra) {
                ReferencePtr dropper(extra->dropper);
                if (dropper && !IsDeleted(dropper.get())) {
                    dropper->extraList.AddDroppedItem(reference);
                } else {
                    RemoveByType(ExtraDataType::kItemDropper);
                    // The sibling calls these two HasAlias and MarkAsDeleted: an item that a quest needs stays.
                    if (!reference->Function2e6a40()) {
                        reference->Function2f3980();
                    }
                }
            }
        }

        if (actorReference) {
            if (HasChange(a_buffer, ExtraDataType::kPackageData)) {
                ExtraPackageData* extra = static_cast<ExtraPackageData*>(GetByType(ExtraDataType::kPackageData));
                if (extra && extra->actorPackageData) {
                    ActorPackageData* data = extra->actorPackageData;
                    ExtraPackage* extraPackage = static_cast<ExtraPackage*>(GetByType(ExtraDataType::kPackage));
                    if (extraPackage) {
                        const bool oldFlag = GetLoadFlag5(a_buffer);
                        SetLoadFlag5(a_buffer, true);
                        ActorPackageLoadFormBuffer loadGameBuffer(a_buffer, extraPackage->package);
                        data->InitLoadGame(&loadGameBuffer);
                        // The package is looked up again, as the call may have changed the list.
                        extraPackage = static_cast<ExtraPackage*>(GetByType(ExtraDataType::kPackage));
                        data->Slot08(extraPackage ? extraPackage->package : nullptr);
                        SetLoadFlag5(a_buffer, oldFlag);
                    } else {
                        // Package data without a package is of no use.
                        RemoveByType(ExtraDataType::kPackageData);
                    }
                }
            }

            if (HasChange(a_buffer, ExtraDataType::kTresPassPackage)) {
                ExtraTresPassPackage* extra = static_cast<ExtraTresPassPackage*>(GetByType(ExtraDataType::kTresPassPackage));
                if (extra && extra->pack) {
                    extra->pack->InitLoadGame(a_buffer);
                }
            }

            if (HasChange(a_buffer, ExtraDataType::kPlayerCrimeList)) {
                ExtraPlayerCrimeList* extra = static_cast<ExtraPlayerCrimeList*>(GetByType(ExtraDataType::kPlayerCrimeList));
                if (extra) {
                    for (BSSimpleList<Crime*>* node = extra->crimes; node; node = node->m_pkNext) {
                        Crime* crime = node->m_item;
                        if (crime) {
                            crime->AddActorToKnowList(GetHandle(actor));
                        }
                    }
                }
            }
        }
    }
}
