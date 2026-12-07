// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9dcc60 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9dcc60.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESGrabReleaseEvent* event, BSTEventSource<TESGrabReleaseEvent>*)
{
    static ScriptEventName grabEvent("OnGrab");
    static ScriptEventName releaseEvent("OnRelease");
    auto* policy = impl->GetObjectHandlePolicy();
    const auto* subject = event->ref;
    const std::uint32_t formType = subject->formType;
    const auto handle = policy->GetHandleForObject(formType, subject);
    auto& eventName = event->grabbed ? grabEvent : releaseEvent;
    BSScript::ZeroFunctionArguments args;
    SendAndRelayEvent(handle, &eventName, &args);
    return BSEventNotifyControl::kContinue;
}
