// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9dce00 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9dce00.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESHitEvent* event, BSTEventSource<TESHitEvent>*)
{
    static ScriptEventName eventName("OnHit");
    ScriptMemoryScope memoryScope;
    auto* policy = impl->GetObjectHandlePolicy();
    const auto* subject = event->target;
    const std::uint32_t formType = subject->formType;
    const auto handle = policy->GetHandleForObject(formType, subject);
    HitArguments args(event, impl);
    SendAndRelayEvent(handle, eventName, &args);
    return BSEventNotifyControl::kContinue;
}
