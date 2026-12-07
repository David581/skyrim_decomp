// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction; names as labelled in the header.
// 0x9de370 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9de370.h"

std::uint32_t SkyrimVM::ProcessEvent(const TESQuestInitEvent* a_event, BSTEventSource<TESQuestInitEvent>*)
{
    constexpr std::uint8_t kQuestType = 0x4d;
    constexpr std::uint8_t kKeepBoundObjects = 1;
    constexpr std::uint32_t kAliasHandleType = 0x8b;

    TESForm* form = LookupFormByID(a_event->formID);
    if (form && form->formType == kQuestType) {
        auto* quest = static_cast<TESQuest*>(form);
        auto* policy = impl->GetObjectHandlePolicy1();
        const std::uint32_t formType = quest->formType;
        const auto handle = policy->GetHandleForObject(formType, quest);
        if ((quest->resetFlags & kKeepBoundObjects) == 0) {
            impl->ResetAllBoundObjects(handle);
            const IntrusivePtr<IVirtualMachine> vm(impl);
            const auto aliasCount = quest->aliases.size;
            if (aliasCount != 0) {
                auto** alias = quest->aliases.entries;
                auto* const end = alias + aliasCount;
                while (alias != end) {
                    auto* entry = *alias;
                    if (!entry) {
                        ++alias;
                    } else {
                        const auto aliasHandle = vm->GetObjectHandlePolicy1()->GetHandleForObject(kAliasHandleType, entry);
                        vm->ResetAllBoundObjects(aliasHandle);
                        ++alias;
                    }
                }
            }
        }

        if (auto* scriptData = quest->scriptData) {
            InitializeQuestScripts(handle, scriptData, impl.get());
        }
    }
    return 0;
}
