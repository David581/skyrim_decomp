// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2310f0 InventoryChanges_2310f0::Function2310f0
// CI hash: 0x2310f0 ?Function2310f0@InventoryChanges_2310f0@@QEAAXV?$NiPointer@VTESObjectREFR@@@@PEAVTESBoundObject@@HPEAVExtraDataList@@_N@Z
#include "InventoryChanges_2310f0.h"

// Tells the scripts that things left a container for the world.
inline void SendContainerChanged(std::uint32_t a_oldContainer, std::uint32_t a_newContainer, std::uint32_t a_objectID, std::int32_t a_count, std::uint32_t a_reference, std::uint16_t a_uniqueID)
{
    ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
    const TESContainerChangedEvent event = { a_oldContainer, a_newContainer, a_objectID, a_count, a_reference, a_uniqueID };
    holder->containerChangedSource.SendEvent(&event);
}

// Tells the scripts that the number of an item is no longer valid for its old owner.
inline void SendUniqueIDChange(std::uint32_t a_objectID, std::uint16_t a_oldUniqueID, std::uint32_t a_oldBaseID, std::uint16_t a_newUniqueID, std::uint32_t a_newBaseID)
{
    ScriptEventSourceHolder_2310f0* const holder = static_cast<ScriptEventSourceHolder_2310f0*>(GetScriptEventSourceHolder());
    const TESUniqueIDChangeEvent event = { a_oldBaseID, a_newBaseID, a_objectID, a_oldUniqueID, a_newUniqueID };
    holder->uniqueIDChangeSource.SendEvent(&event);
}

// Reports that the owner lost things to a reference in the world. An item with a number of its own loses that number.
// The caller chooses which of the two events goes out first. Nothing is reported while the busy flag of the save and load state is set.
void InventoryChanges_2310f0::Function2310f0(NiPointer<TESObjectREFR> a_reference, TESBoundObject* a_object, std::int32_t a_count, ExtraDataList* a_extraList, bool a_tellFirst)
{
    if (!g_saveLoadGame3223e18->IsBusy()) {
        std::uint32_t referenceID = 0;
        if (a_reference) {
            referenceID = a_reference->formID;
        }
        const std::uint32_t objectID = a_object->formID;
        std::uint16_t       uniqueID = 0;
        std::uint32_t       baseID = 0;
        if (a_tellFirst) {
            SendContainerChanged(owner->formID, 0, objectID, a_count, referenceID, 0);
        }
        if (a_extraList) {
            a_extraList->GetUniqueIDs(&uniqueID, &baseID);
            if (uniqueID) {
                static_cast<ExtraDataList_2310f0*>(a_extraList)->SetUniqueIDs(0, 0);
                SendUniqueIDChange(objectID, uniqueID, baseID, 0, referenceID);
            }
        }
        if (!a_tellFirst) {
            SendContainerChanged(owner->formID, 0, objectID, a_count, referenceID, 0);
        }
    }
}
