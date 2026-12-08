// Near miss: 42.14% | control-flow
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9b9760 SkyrimScript::HandlePolicy::GetParentHandle
// Adapted bodies: none known; the included headers disclose their own origin-check similarities.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9b9760/HandlePolicy_9b9760.h"
#include "include/9b9760/ActiveEffect.h"

namespace SkyrimScript
{
    namespace
    {
        // GetInventoryObjectBase: SYMBOLS(tesv-2013-map)
        // Find an inventory object's base record in its owning container.
        TESForm* GetInventoryObjectBase(std::uint16_t uniqueID, std::uint32_t containerID)
        {
            if (auto* form = TESForm::LookupByID(containerID)) {
                if (auto* reference = form->GetObjectReference()) {
                    if (reference->GetContainer()) {
                        if (auto* changes = reference->GetInventoryChanges(false)) {
                            FindBaseObjVisitor visitor(uniqueID);
                            changes->VisitInventory(visitor);
                            return visitor.QFoundObj();
                        }
                    }
                }
            }
            return nullptr;
        }
    }

    // Resolve a reference, inventory item or active effect to its base form handle.
    VMHandle HandlePolicy::GetParentHandle(VMHandle handle) const
    {
        VMHandle parent = EmptyHandle();
        const auto flags = GetFlags(handle);
        if (HandleIsAliasOrForm(handle)) {
            if (auto* reference = static_cast<TESObjectREFR*>(GetObjectForHandle(static_cast<VMTypeID>(FormType::Reference), handle))) {
                auto* base = reference->extraList.GetLeveledNPC();
                if (!base) {
                    base = reference->data.objectReference;
                }
                if (base) {
                    parent = GetHandleForFormID(base->formID);
                }
            }
        } else if (flags & (1u << kBit0)) {
            const auto* base = GetInventoryObjectBase(GetUniqueInventoryID(handle), GetContainerID(handle));
            if (base) {
                parent = GetHandleForFormID(base->formID);
            }
        } else if (HandleIsActiveEffectID(handle)) {
            if (const auto* effect = static_cast<const ActiveEffect*>(GetObjectForHandle(ActiveEffect::VMTYPEID, handle))) {
                if (effect->GetBaseObject()) {
                    parent = GetHandleForFormID(effect->GetBaseObject()->formID);
                }
            }
        }
        return parent;
    }
}
