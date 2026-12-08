// Near miss: 86.43% | control-flow
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build, with included bodies as cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9b9ff0 SkyrimScript::HandlePolicy::ConvertHandleToString
// Adapted bodies: The included BSSpinLock::Unlock follows reconstruction/bsscript/SkyrimVM_9d7450.h.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9b9ff0/HandlePolicy_9b9ff0.h"

namespace SkyrimScript
{
    // CopyEditorName, TopicHasQuestBit, AnyFormType: GUESS(low)
    constexpr std::uint32_t TopicHasQuestBit = 3;
    constexpr VMTypeID AnyFormType = 0;

    // Copy the supplied name up to the diagnostic name limit and terminate the buffer.
    static void CopyEditorName(char (&result)[80], const char* source)
    {
        strncpy_s(result, sizeof(result), source, sizeof(result) - 1);
        result[sizeof(result) - 1] = char{};
    }

    // Render an identifier and any available object names for script diagnostics.
    void HandlePolicy::ConvertHandleToString(VMHandle handle, BSFixedString& result) const
    {
        char description[260];
        char name[80];
        char questName[80];
        if (handle == EmptyHandle()) {
            strcpy_s(description, sizeof(description), g_emptyHandleName);
        } else {
            const auto flags = GetFlags(handle);
            const auto formID = GetOwnerID(handle);
            if (flags == 0) {
                if (HandleIsType(AnyFormType, handle)) {
                    const auto* form = static_cast<const TESForm*>(GetObjectForHandle(AnyFormType, handle));
                    if (form) {
                        if (form->formType == FormType::Info) {
                            const auto* topic = static_cast<const TESTopicInfo*>(form)->parentTopic;
                            const TESForm* quest = topic && TestFlagBit(topic->formFlags, TopicHasQuestBit)
                                ? topic->ownerQuest
                                : nullptr;
                            if (quest) {
                                CopyEditorName(name, quest->GetFormEditorID());
                                FormatHandleMessage(description, sizeof(description), g_topicQuestFormat,
                                    form->formID, name, quest->formID);
                            } else {
                                FormatHandleMessage(description, sizeof(description), g_topicWithoutQuestFormat, form->formID);
                            }
                        } else {
                            CopyEditorName(name, form->GetFormEditorID());
                            FormatHandleMessage(description, sizeof(description), g_formFormat, name, form->formID);
                        }
                        goto store;
                    }
                } else if (HandleIsType(kAliasType, handle)) {
                    const auto* alias = static_cast<const BGSBaseAlias*>(GetObjectForHandle(kAliasType, handle));
                    if (alias) {
                        CopyEditorName(name, alias->aliasName.data);
                        if (alias->owningQuest) {
                            CopyEditorName(questName, alias->owningQuest->GetFormEditorID());
                            FormatHandleMessage(description, sizeof(description), g_aliasQuestFormat,
                                name, questName, alias->owningQuest->formID);
                        } else {
                            FormatHandleMessage(description, sizeof(description), g_aliasWithoutQuestFormat, name, formID);
                        }
                        goto store;
                    }
                }

                const auto aliasID = GetLocalID(handle);
                if (aliasID != kNoAlias) {
                    FormatHandleMessage(description, sizeof(description), g_missingAliasFormat, aliasID, formID);
                } else {
                    FormatHandleMessage(description, sizeof(description), g_missingFormFormat, formID);
                }
            } else if (flags & kInventoryFlag) {
                const auto itemID = GetLocalID(handle);
                if (const auto* container = TESForm::LookupByID(formID)) {
                    CopyEditorName(name, container->GetFormEditorID());
                    FormatHandleMessage(description, sizeof(description), g_inventoryFormat, itemID, name, container->formID);
                } else {
                    FormatHandleMessage(description, sizeof(description), g_inventoryWithoutContainerFormat, itemID, formID);
                }
            } else if (HandleIsActiveEffectID(handle)) {
                const auto effectID = GetLocalID(handle);
                if (const auto* target = TESForm::LookupByID(formID)) {
                    CopyEditorName(name, target->GetFormEditorID());
                    FormatHandleMessage(description, sizeof(description), g_effectFormat, effectID, name, target->formID);
                } else {
                    FormatHandleMessage(description, sizeof(description), g_effectWithoutTargetFormat, effectID, formID);
                }
            } else {
                FormatHandleMessage(description, sizeof(description), g_unknownHandleFormat, handle);
            }
        }

    store:
        AutoMemContext context(ScriptRegistryContext);
        result = BSFixedString(description);
    }
}
