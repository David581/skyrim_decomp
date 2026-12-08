// Near miss: 28.98% | control-flow
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names, names from the 2013 linker map and the merged unit cited below).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9b9970 SkyrimScript::HandlePolicy::GetObjectForHandle
// Adapted bodies: none. GetInventoryObjectRefr is called out of line. Its matched body is in reconstruction/bsscript/FreeFunction_9bb560.cpp on origin/main at 2c13d0e338.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9b9970/HandlePolicy_9b9970.h"
#include "include/9b9970/BGSRefAlias.h"

namespace SkyrimScript
{
    namespace
    {
        // IsAliasType, IsActiveEffectType: SYMBOLS(tesv-2013-map)
        // Check whether the script type lies in the alias type range.
        inline bool IsAliasType(VMTypeID typeID)
        {
            return typeID - BGSBaseAlias::VMTYPEID <= BGSLocAlias::VMTYPEID - BGSBaseAlias::VMTYPEID;
        }

        // Check whether the script type is the active effect type.
        inline bool IsActiveEffectType(VMTypeID typeID)
        {
            return typeID == ActiveEffect::VMTYPEID;
        }
    }

    // Resolve the category only after checking that the handle supports the requested type.
    void* HandlePolicy::GetObjectForHandle(VMTypeID typeID, VMHandle handle) const
    {
        void* object = nullptr;
        if (HandleIsType(typeID, handle)) {
            const auto upperFlags = GetFlags(handle);
            if (HandleIsAliasOrForm(handle)) {
                auto aliasID = GetAliasID(handle);
                auto formID = GetFormID(handle);
                if (IsAliasType(typeID)) {
                    auto* form = TESForm::LookupByID(formID);
                    if (form && form->formType == FormType::Quest && aliasID != kAllBits16) {
                        object = static_cast<TESQuest*>(form)->GetAlias(aliasID);
                    }
                } else if (!IsActiveEffectType(typeID)) {
                    object = TESForm::LookupByID(formID);
                }
            } else if ((upperFlags & (1u << kBit0)) != 0) {
                const auto containerID = GetContainerID(handle);
                const auto uniqueID = GetUniqueInventoryID(handle);
                object = GetInventoryObjectRefr(uniqueID, containerID);
            } else if (HandleIsActiveEffectID(handle)) {
                auto effectID = GetActiveEffectID(handle);
                if (auto* form = TESForm::LookupByID(GetEffectTargetID(handle))) {
                    auto* actor = form->formType == FormType::ActorCharacter ? static_cast<Actor*>(form) : nullptr;
                    if (actor) {
                        FindActiveEffectFunctor visitor(effectID);
                        actor->ForEachActiveEffect(visitor);
                        object = visitor.QEffect();
                    }
                }
            }
        }
        return object;
    }
}
