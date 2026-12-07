// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9dc1f0 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9dc1f0.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESDestructionStageChangedEvent* event, BSTEventSource<TESDestructionStageChangedEvent>*)
{
    static ScriptEventName eventName("OnDestructionStageChanged");
    ScriptMemoryScope memoryScope;
    auto* policy = impl->GetObjectHandlePolicy();
    const auto* subject = event->subject;
    const std::uint32_t formType = subject->formType;
    const auto handle = policy->GetHandleForObject(formType, subject);
    DestructionStageChangedArguments args(event, impl.get());
    SendAndRelayEvent(handle, &eventName, &args);
    return BSEventNotifyControl::kContinue;
}
