// Near miss: 53.52% | control-flow
// Source exposure: mixed (local observations, cited community declarations in the included headers and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9b9970 SkyrimScript::HandlePolicy::GetObjectForHandle
// Adapted bodies: none known; the included headers disclose their own origin-check similarities.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9b9970/HandlePolicy_9b9970.h"

namespace SkyrimScript
{
    // Resolve the category only after checking that the handle supports the requested type.
    void* HandlePolicy::GetObjectForHandle(VMTypeID typeID, VMHandle handle) const
    {
        void* object = nullptr;
        if (HandleIsType(typeID, handle)) {
            const auto upperFlags = GetFlags(handle);
            if ((handle & kHandleFlagsMask) == 0) {
                auto aliasID = GetAliasID(handle);
                auto formID = GetFormID(handle);
                if (IsAliasType(typeID)) {
                    auto* form = TESForm::LookupByID(formID);
                    if (form && form->formType == FormType::Quest && aliasID != kNoAlias) {
                        object = static_cast<TESQuest*>(form)->GetAlias(aliasID);
                    }
                } else if (!IsActiveEffectType(typeID)) {
                    object = TESForm::LookupByID(formID);
                }
            } else if ((upperFlags & kInventoryFlag) != 0) {
                const auto containerID = GetOwnerID(handle);
                const auto uniqueID = GetLocalID(handle);
                object = GetInventoryObjectRefr(uniqueID, containerID);
            } else if (HandleIsActiveEffectID(handle)) {
                auto effectID = GetActiveEffectID(handle);
                if (auto* form = TESForm::LookupByID(GetOwnerID(handle))) {
                    auto* actor = form->formType == FormType::ActorCharacter ? static_cast<Actor*>(form) : nullptr;
                    if (actor) {
                        FindActiveEffectFunctor visitor(effectID);
                        actor->VisitEffects(visitor);
                        object = visitor.QEffect();
                    }
                }
            }
        }
        return object;
    }
}
