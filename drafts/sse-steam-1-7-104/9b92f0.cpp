// Near miss: 39.27% | control-flow
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names, names from the 2013 linker map and the merged unit cited below).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9b92f0 SkyrimScript::HandlePolicy::HandleIsType
// Adapted bodies: none. GetAlias is called out of line. Its matched body is in reconstruction/bsscript/FreeFunction_9bb520.cpp on origin/main at 2c13d0e338.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9b92f0/HandlePolicy_9b92f0.h"
#include "include/9b92f0/BGSRefAlias.h"
#include "include/9b92f0/ActiveEffect.h"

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

    // Test whether the handle's category and resolved record support the requested script type.
    bool HandlePolicy::HandleIsType(VMTypeID typeID, VMHandle handle) const
    {
        const VMHandle empty = EmptyHandle();
        bool matches = false;
        if (handle != empty) {
            if (HandleIsAliasOrForm(handle)) {
                const auto aliasID = GetAliasID(handle);
                bool hasAlias = aliasID != kAllBits16;
                if (IsAliasType(typeID)) {
                    const bool genericAlias = typeID == BGSBaseAlias::VMTYPEID;
                    if (!hasAlias || genericAlias) {
                        matches = hasAlias;
                    } else {
                        if (auto* alias = GetAlias(aliasID, GetFormID(handle))) {
                            if (typeID == BGSLocAlias::VMTYPEID) {
                                matches = alias->QType()._data == g_31e0190._data;
                            } else if (typeID == BGSRefAlias::VMTYPEID) {
                                matches = alias->QType()._data == g_31e0290._data;
                            }
                        }
                    }
                } else if (!IsActiveEffectType(typeID)) {
                    if (typeID == 0) {
                        matches = !hasAlias;
                    } else if (!hasAlias) {
                        if (auto* form = TESForm::LookupByID(GetFormID(handle))) {
                            auto formType = static_cast<VMTypeID>(form->formType);
                            matches = formType == typeID;
                            if (!matches) {
                                switch (typeID) {
                                case static_cast<VMTypeID>(FormType::Keyword):
                                    matches = formType == static_cast<VMTypeID>(FormType::LocationRefType);
                                    break;
                                case static_cast<VMTypeID>(FormType::Activator):
                                    switch (formType) {
                                    case static_cast<VMTypeID>(FormType::TalkingActivator):
                                    case static_cast<VMTypeID>(FormType::Flora):
                                    case static_cast<VMTypeID>(FormType::Furniture):
                                        matches = true;
                                        break;
                                    default:
                                        break;
                                    }
                                    break;
                                case static_cast<VMTypeID>(FormType::Misc):
                                    switch (formType) {
                                    case static_cast<VMTypeID>(FormType::Apparatus):
                                    case static_cast<VMTypeID>(FormType::KeyMaster):
                                    case static_cast<VMTypeID>(FormType::ConstructibleObject):
                                    case static_cast<VMTypeID>(FormType::SoulGem):
                                        matches = true;
                                        break;
                                    default:
                                        break;
                                    }
                                    break;
                                case static_cast<VMTypeID>(FormType::Reference):
                                    matches = form->GetObjectReferenceConst() != nullptr;
                                    break;
                                default:
                                    break;
                                }
                            }
                        }
                    }
                }
            } else if (HandleIsInventoryID(handle)) {
                if (typeID == 0 || typeID == static_cast<VMTypeID>(FormType::Reference)) {
                    matches = true;
                }
            } else if (HandleIsActiveEffectID(handle)) {
                matches = IsActiveEffectType(typeID);
            }
        }
        return matches;
    }
}
