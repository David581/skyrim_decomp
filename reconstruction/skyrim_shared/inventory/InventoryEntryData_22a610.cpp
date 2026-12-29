// Source exposure: mixed (community headers; sibling sources through a merged header; sibling symbol map names; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the list's emptying body in the header is adapted
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x22a610 InventoryEntryData::LoadGame
// Adapted bodies: BSSimpleList::RemoveAll, in the header (momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#include "InventoryEntryData_22a610.h"

// Puts an extra list, if there is one, at the end of the list of lists.
inline void AppendExtraList(BSSimpleList<ExtraDataList*>* a_list, ExtraDataList* a_item)
{
    if (a_item) {
        while (a_list->next) {
            a_list = a_list->next;
        }
        if (a_list->item) {
            a_list->next = new BSSimpleList<ExtraDataList*>(a_item);
        } else {
            a_list->item = a_item;
        }
    }
}

// Reads the object, the count and the extra lists. A list with a saved reference handle gets the empty handle unless the
// handle names a reference that has the object as its base, or a leveled base. An empty list is dropped, and an entry left without
// any list has none.
void InventoryEntryData::LoadGame(BGSLoadGameBuffer* a_buffer, TESObjectREFR* a_owner)
{
    std::uint32_t formID = 0;
    a_buffer->ReadFormID(formID);
    object = dynamic_cast<TESBoundObject*>(TESForm::LookupByID(formID));
    a_buffer->LoadDataEndian(&countDelta, 4, 4);

    const std::uint32_t count = a_buffer->LoadVariableSizedValue();
    if (count) {
        extraLists = new BSSimpleList<ExtraDataList*>();
        for (std::uint32_t i = 0; i < count; ++i) {
            ExtraDataList* list = new ExtraDataList();
            list->LoadGame(a_buffer);

            if (list->HasType(ExtraDataType::kReferenceHandle)) {
                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> reference(list->GetReferenceHandle());
                if (!reference || !object || (reference->GetBaseObject() != object && !reference->extraList.GetLeveledItemBase())) {
                    list->SetReferenceHandle(BSPointerHandle<TESObjectREFR>{ g_invalidHandle219e55c });
                }
            }

            if (list->IsEmpty()) {
                delete list;
                list = nullptr;
            } else if (a_owner) {
                ExtraUniqueID* unique = static_cast<ExtraUniqueID*>(list->GetByType(ExtraDataType::kUniqueID));
                if (unique) {
                    unique->baseID = a_owner->formID;
                }
            }

            AppendExtraList(extraLists, list);
        }
    }

    if (extraLists && extraLists->empty()) {
        delete extraLists;
        extraLists = nullptr;
    }
}
