// Near miss: 45.27% | control-flow
// Source exposure: mixed (local observations, cited community declarations in the included headers and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9b92f0 SkyrimScript::HandlePolicy::HandleIsType
// Adapted bodies: none known; the included headers disclose their own origin-check similarities.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9b92f0/HandlePolicy_9b92f0.h"

// FormMatchesType: GUESS(low)

namespace
{
    // Test the requested form category, including categories shared by several form types.
    inline bool FormMatchesType(VMTypeID typeID, TESForm& form)
    {
        auto formType = static_cast<VMTypeID>(form.formType);
        bool matches = formType == typeID;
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
                matches = form.AsReference1() != nullptr;
                break;
            default:
                break;
            }
        }
        return matches;
    }
}

namespace SkyrimScript
{
    // Test whether the handle's category and resolved record support the requested script type.
    bool HandlePolicy::HandleIsType(VMTypeID typeID, VMHandle handle) const
    {
        const VMHandle empty = EmptyHandle();
        bool matches = false;
        if (handle != empty) {
            if (HandleIsAliasOrForm(handle)) {
                const auto aliasID = GetAliasID(handle);
                bool hasAlias = aliasID != kNoAlias;
                if (IsAliasType(typeID)) {
                    const bool genericAlias = typeID == kAliasType;
                    if (!hasAlias || genericAlias) {
                        matches = hasAlias;
                    } else {
                        if (auto* alias = GetAlias(aliasID, GetFormID(handle))) {
                            if (typeID == kLocationAliasType) {
                                auto* location = static_cast<BGSBaseAlias*>(nullptr);
                                if (alias->QType().data == locationAliasTypeName.data) {
                                    location = alias;
                                }
                                matches = location != nullptr;
                            } else if (typeID == kReferenceAliasType) {
                                auto* reference = static_cast<BGSBaseAlias*>(nullptr);
                                if (alias->QType().data == referenceAliasTypeName.data) {
                                    reference = alias;
                                }
                                matches = reference != nullptr;
                            }
                        }
                    }
                } else if (!IsActiveEffectType(typeID)) {
                    if (typeID == 0) {
                        matches = !hasAlias;
                    } else if (!hasAlias) {
                        if (auto* form = TESForm::LookupByID(GetFormID(handle))) {
                            matches = FormMatchesType(typeID, *form);
                        }
                    }
                }
            } else if (HandleIsInventoryID(handle)) {
                if (typeID == 0 || typeID == kReferenceType) {
                    matches = true;
                }
            } else if (HandleIsActiveEffectID(handle)) {
                matches = IsActiveEffectType(typeID);
            }
        }
        return matches;
    }
}
