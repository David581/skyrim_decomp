// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction; names as labelled in the header.
// 0x9de760 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9de760.h"

std::uint32_t SkyrimVM::ProcessEvent(const TESResetEvent* a_event, BSTEventSource<TESResetEvent>*)
{
    if (!a_event->object->SkipsReset()) {
        static ScriptEventName eventName("OnReset");
        ScriptMemoryScope memory(kScriptMemoryContext);
        auto* policy = impl->GetObjectHandlePolicy1();
        auto* object = a_event->object;
        const std::uint32_t formType = object->formType;
        const auto handle = policy->GetHandleForObject(formType, object);
        impl->ResetAllBoundObjects(handle);

        BSScript::ZeroFunctionArguments arguments;
        SendAndRelayEvent(handle, &eventName, &arguments);
    }
    return 0;
}
