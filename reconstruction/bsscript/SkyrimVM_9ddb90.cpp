// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction; names as labelled in the header.
// 0x9ddb90 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9ddb90.h"

std::uint32_t SkyrimVM::ProcessEvent(const TESOpenCloseEvent* a_event, BSTEventSource<TESOpenCloseEvent>*)
{
    static ScriptEventName openEvent("OnOpen");
    static ScriptEventName closeEvent("OnClose");
    auto* policy = impl->GetObjectHandlePolicy1();
    const auto* object = a_event->ref.pointer;
    const std::uint32_t formType = object->formType;
    const auto handle = policy->GetHandleForObject(formType, object);
    const auto& eventName = a_event->opened ? openEvent : closeEvent;

    SingleObjectRefrHandleArgument arguments(a_event->activeRef, impl);
    SendAndRelayEvent(handle, &eventName, &arguments);
    return 0;
}
