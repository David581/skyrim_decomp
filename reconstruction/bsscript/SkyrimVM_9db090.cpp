// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9db090 SkyrimVM::Handle
// Adapted bodies: none
#include "SkyrimVM_9db090.h"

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

std::uint32_t SkyrimVM::Handle(const TESActivateEvent* event)
{
    static ScriptEventName eventName("OnActivate");
    ScriptMemoryScope memoryScope;
    auto* policy = impl->GetObjectHandlePolicy1();
    auto* reference = event->objectActivated;
    const std::uint32_t type = reference->formType;
    const auto handle = policy->GetHandleForObject(type, reference);
    BSScript::SingleReferenceArguments arguments(*event, impl);
    SendAndRelayEvent(handle, eventName, &arguments);
    return 0;
}
