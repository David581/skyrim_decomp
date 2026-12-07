// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9dc350 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9dc350.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESEnterBleedoutEvent* event, BSTEventSource<TESEnterBleedoutEvent>*)
{
    static ScriptEventName eventName("OnEnterBleedout");
    ScriptMemoryScope memoryScope;
    auto* policy = impl->GetObjectHandlePolicy();
    const auto* subject = event->actor;
    const std::uint32_t formType = subject->formType;
    const auto handle = policy->GetHandleForObject(formType, subject);
    BSScript::ZeroFunctionArguments args;
    SendAndRelayEvent(handle, &eventName, &args);
    return BSEventNotifyControl::kContinue;
}
