// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9db950 SkyrimVM::Handle
// Adapted bodies: none
#include "SkyrimVM_9db950.h"

namespace
{
    constexpr std::uint32_t scriptMemoryContext = 20;

    class ScriptMemoryScope
    {
    public:
        ScriptMemoryScope() : previous(allocationContext_tls_0x768)
        {
            allocationContext_tls_0x768 = scriptMemoryContext;
        }

        ~ScriptMemoryScope()
        {
            allocationContext_tls_0x768 = previous;
        }

    private:
        std::uint32_t previous;
    };
}

std::uint32_t SkyrimVM::Handle(const TESCombatEvent* event)
{
    static ScriptEventName eventName("OnCombatStateChanged");
    ScriptMemoryScope memoryScope;
    auto* policy = impl->GetObjectHandlePolicy1();
    auto* actor = event->actor;
    const std::uint32_t type = actor->formType;
    const auto handle = policy->GetHandleForObject(type, actor);
    auto* reference = event->targetActor;
    TESObjectREFR* target = nullptr;
    if (reference) {
        target = reference->formType == actorFormType ? reference : nullptr;
    }
    BSScript::CombatStateArguments arguments(target, event->newState, impl);
    SendAndRelayEvent(handle, eventName, &arguments);
    return 0;
}
