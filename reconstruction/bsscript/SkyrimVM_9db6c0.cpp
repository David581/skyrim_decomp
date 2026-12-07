// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9db6c0 SkyrimVM::Handle
// Adapted bodies: none
#include "SkyrimVM_9db6c0.h"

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

std::uint32_t SkyrimVM::Handle(const TESCellAttachDetachEvent* event, BSTEventSource<TESCellAttachDetachEvent>*)
{
    static ScriptEventName attachEvent("OnCellAttach");
    static ScriptEventName detachEvent("OnCellDetach");
    ScriptMemoryScope memoryScope;

    if (auto* reference = event->reference) {
        const std::uint32_t type = reference->formType;
        const auto handle = handlePolicy.GetHandleForObject(type, reference);
        const auto& eventName = event->attached ? attachEvent : detachEvent;
        {
            BSScript::ZeroFunctionArguments arguments;
            SendAndRelayEvent(handle, eventName, &arguments);
        }
        if (!event->attached) {
            ClearDetachedReferences(handlePolicy);
        }
    }
    return 0;
}
