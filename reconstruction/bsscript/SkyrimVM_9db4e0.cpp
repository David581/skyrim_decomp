// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9db4e0 SkyrimVM::Handle
// Adapted bodies: none
#include "SkyrimVM_9db4e0.h"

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

std::uint32_t SkyrimVM::Handle(const TESBookReadEvent* event, BSTEventSource<TESBookReadEvent>*)
{
    static ScriptEventName eventName("OnRead");
    ScriptMemoryScope memoryScope;
    const auto effectID = event->readEffectID;

    if (effectID) {
        const auto handle = MakeBookReadHandle(effectID, event->bookFormID);
        auto* machine = impl;
        BSScript::ZeroFunctionArguments arguments;
        machine->SendEvent(handle, eventName, &arguments);
    }

    if (auto* reference = event->reference) {
        const std::uint32_t type = reference->formType;
        const auto handle = handlePolicy.GetHandleForObject(type, reference);
        if (effectID) {
            BSScript::ZeroFunctionArguments arguments;
            SendRegisteredEvent(handle, eventName, &arguments, nullptr);
        } else {
            BSScript::ZeroFunctionArguments arguments;
            SendAndRelayEvent(handle, eventName, &arguments);
        }
    }
    return 0;
}
