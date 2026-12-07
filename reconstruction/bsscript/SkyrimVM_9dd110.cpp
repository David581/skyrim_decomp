// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9dd110 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9dd110.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESLockChangedEvent* event, BSTEventSource<TESLockChangedEvent>*)
{
    static ScriptEventName eventName("OnLockStateChanged");
    ScriptMemoryScope memoryScope;
    auto* policy = impl->GetObjectHandlePolicy();
    const auto* subject = event->lockedObject;
    const std::uint32_t formType = subject->formType;
    const auto handle = policy->GetHandleForObject(formType, subject);
    BSScript::ZeroFunctionArguments args;
    SendAndRelayEvent(handle, &eventName, &args);
    return BSEventNotifyControl::kContinue;
}
