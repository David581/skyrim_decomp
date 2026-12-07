// Source exposure: mixed (2013 linker map, cited community declarations and comparison against the pinned image).
// Code origin: original implementation reconstructed for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9b9610 SkyrimScript::HandlePolicy::GetHandleForObject
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "HandlePolicy_9b9610.h"

namespace SkyrimScript
{
    // Choose the handle category from the requested script type and source object.
    VMHandle HandlePolicy::GetHandleForObject(VMTypeID typeID, const void* object) const
    {
        VMHandle handle = EmptyHandle();
        if (IsAliasType(typeID)) {
            if (const auto* alias = static_cast<const BGSBaseAlias*>(object)) {
                handle = PackAliasID(static_cast<std::uint16_t>(alias->aliasID), alias->owningQuest->formID);
            }
            return handle;
        } else if (!IsActiveEffectType(typeID)) {
            const auto* form = static_cast<const TESForm*>(object);
            if (form == nullptr) {
                // Structured alternatives changed the match.
                goto done;
            }
            if (const auto* ref = form->AsReference2()) {
                std::uint16_t id = 0;
                std::uint32_t ownerID = 0;
                ref->extraList.GetUniqueID(id, ownerID);
                if (id != 0) {
                    handle = PackInventoryID(id, ownerID);
                }
            }
            if (handle == EmptyHandle()) {
                handle = PackFormID(form->formID);
            }
        } else {
            if (const auto* effect = static_cast<const ActiveEffect*>(object)) {
                if (effect->target && effect->usUniqueID != 0) {
                    if (const auto* actor = effect->target->GetOwnerActor()) {
                        handle = PackActiveEffectID(effect->usUniqueID, actor->formID);
                    }
                }
            }
        }
    done:
        return handle;
    }
}
