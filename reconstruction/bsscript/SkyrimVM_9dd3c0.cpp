// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9dd3c0 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9dd3c0.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESMagicWardHitEvent* event, BSTEventSource<TESMagicWardHitEvent>*)
{
    static ScriptEventName eventName("OnWardHit");
    ScriptMemoryScope memoryScope;
    auto* policy = impl->GetObjectHandlePolicy();
    const auto* subject = event->wardOwner;
    const std::uint32_t formType = subject->formType;
    const auto handle = policy->GetHandleForObject(formType, subject);
    MagicWardHitArguments args(event, impl.get());
    SendAndRelayEvent(handle, &eventName, &args);
    return BSEventNotifyControl::kContinue;
}
