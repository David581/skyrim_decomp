// Source exposure: mixed (2013 linker map, cited community declarations and comparison against the pinned image).
// Code origin: original implementation reconstructed for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9bb560 GetInventoryObjectRefr
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "FreeFunction_9bb560.h"
#include "bsscript/FindRefrObjVisitor_9bac30.h"

// Resolve an inventory reference by visiting the owning container's changes.
TESObjectREFR* GetInventoryObjectRefr(std::uint16_t uniqueID, std::uint32_t containerID)
{
    auto* form = TESForm::LookupByID(containerID);
    if (form == nullptr) {
        return nullptr;
    }
    if (auto* reference = form->AsReference1()) {
        if (reference->GetContainer()) {
            if (auto* changes = reference->GetInventoryChanges()) {
                SkyrimScript::FindRefrObjVisitor visitor(uniqueID);
                changes->VisitInventory(visitor);
                return visitor.QFoundObj();
            }
        }
    }
    return nullptr;
}
