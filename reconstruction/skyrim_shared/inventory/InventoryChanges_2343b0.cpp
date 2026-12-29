// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the inlined search for an entry is the merged one in InventoryChanges_23f0c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2343b0 InventoryChanges::Check2343b0
// Adapted bodies: none
#include "InventoryChanges_2343b0.h"

// Counts what the owner's base container and the changes have of the object with this form ID; then looks for a
// reference with it among the extra data of all entries.
// BUG: original reads the container even when there is no owner.
bool InventoryChanges::Check2343b0(std::uint32_t a_formID)
{
    std::int32_t           total = 0;
    TESContainer* const    container = owner ? owner->GetContainer() : nullptr;
    const std::uint32_t    numObjects = container->numContainerObjects;
    ContainerObject* const* objects = container->containerObjects;
    for (std::uint32_t i = 0; i < numObjects; ++i) {
        const ContainerObject* const object = objects[i];
        if (object->obj && object->obj->formID == a_formID) {
            const InventoryEntryData* const entry = FindEntry(object->obj, 0, 0);
            if (object->count < 0) {
                return true;
            }
            total += object->count;
            if (entry) {
                total += entry->countDelta;
            }
            if (total > 0) {
                return true;
            }
        }
    }

    for (const BSSimpleList<InventoryEntryData*>* node = entryList; node && !node->empty(); node = node->next) {
        for (const BSSimpleList<ExtraDataList_234120*>* extra = node->item->extraLists; extra && extra->item; extra = extra->next) {
            const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_234120>> reference(extra->item->GetRefHandle());
            if (reference && reference->formID == a_formID) {
                return true;
            }
        }
    }
    return false;
}
