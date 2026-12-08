// Near miss: 46.11% | control-flow
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9b9ff0 SkyrimScript::HandlePolicy::ConvertHandleToString
// Adapted bodies: none known; the included context header discloses its origin-check similarity.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9b9ff0/HandlePolicy_9b9ff0.h"
#include "include/9b9ff0/TESTopic.h"

namespace SkyrimScript
{
    // Render an identifier and any available object names for script diagnostics.
    void HandlePolicy::ConvertHandleToString(VMHandle handle, BSFixedString& result) const
    {
        constexpr unsigned kBit3 = 3;
        char description[260];
        char name[80];
        char questName[80];
        if (handle == EmptyHandle()) {
            strcpy_s(description, sizeof(description), g_17e3be0);
        } else {
            const auto flags = GetFlags(handle);
            if (flags == 0) {
                const auto formID = GetFormID(handle);
                const TESForm* form = nullptr;
                const BGSBaseAlias* alias = nullptr;
                if (HandleIsType(0, handle)) {
                    form = static_cast<const TESForm*>(GetObjectForHandle(0, handle));
                } else if (HandleIsType(BGSBaseAlias::VMTYPEID, handle)) {
                    alias = static_cast<const BGSBaseAlias*>(GetObjectForHandle(BGSBaseAlias::VMTYPEID, handle));
                }

                if (form) {
                    if (form->formType == FormType::Info) {
                        const auto* topic = static_cast<const TESTopicInfo*>(form)->parentTopic;
                        const TESForm* quest = topic && (topic->formFlags & (1u << kBit3)) != 0
                            ? topic->ownerQuest
                            : nullptr;
                        if (quest) {
                            strncpy_s(name, sizeof(name), quest->GetEditorId(), sizeof(name) - 1);
                            name[sizeof(name) - 1] = char{};
                            Function118990(description, sizeof(description), g_198af18,
                                form->formID, name, quest->formID);
                        } else {
                            Function118990(description, sizeof(description), g_198af40, form->formID);
                        }
                    } else {
                        strncpy_s(name, sizeof(name), form->GetEditorId(), sizeof(name) - 1);
                        name[sizeof(name) - 1] = char{};
                        Function118990(description, sizeof(description), g_1803058, name, form->formID);
                    }
                } else if (alias) {
                    strncpy_s(name, sizeof(name), alias->aliasName._data, sizeof(name) - 1);
                    name[sizeof(name) - 1] = char{};
                    if (alias->owningQuest) {
                        strncpy_s(questName, sizeof(questName), alias->owningQuest->GetEditorId(), sizeof(questName) - 1);
                        questName[sizeof(questName) - 1] = char{};
                        Function118990(description, sizeof(description), g_198af68,
                            name, questName, alias->owningQuest->formID);
                    } else {
                        Function118990(description, sizeof(description), g_198af88, name, formID);
                    }
                } else {
                    const auto aliasID = GetAliasID(handle);
                    if (aliasID != kAllBits16) {
                        Function118990(description, sizeof(description), g_198afb0, aliasID, formID);
                    } else {
                        Function118990(description, sizeof(description), g_198afe0, formID);
                    }
                }
            } else if (flags & (1u << kBit0)) {
                const auto itemID = GetUniqueInventoryID(handle);
                const auto formID = GetContainerID(handle);
                if (const auto* container = TESForm::LookupByID(formID)) {
                    strncpy_s(name, sizeof(name), container->GetEditorId(), sizeof(name) - 1);
                    name[sizeof(name) - 1] = char{};
                    Function118990(description, sizeof(description), g_198aff8, itemID, name, container->formID);
                } else {
                    Function118990(description, sizeof(description), g_198b018, itemID, formID);
                }
            } else if (HandleIsActiveEffectID(handle)) {
                const auto effectID = GetActiveEffectID(handle);
                const auto formID = GetEffectTargetID(handle);
                if (const auto* target = TESForm::LookupByID(formID)) {
                    strncpy_s(name, sizeof(name), target->GetEditorId(), sizeof(name) - 1);
                    name[sizeof(name) - 1] = char{};
                    Function118990(description, sizeof(description), g_198b040, effectID, name, target->formID);
                } else {
                    Function118990(description, sizeof(description), g_198b060, effectID, formID);
                }
            } else {
                Function118990(description, sizeof(description), g_198b090, handle);
            }
        }

        AutoMemContext context(static_cast<MEM_CONTEXT>(20));
        result = BSFixedString(description);
    }
}
