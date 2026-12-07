// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9dd260 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9dd260.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESMagicEffectApplyEvent* event, BSTEventSource<TESMagicEffectApplyEvent>*)
{
    static ScriptEventName eventName("OnMagicEffectApply");
    ScriptMemoryScope memoryScope;
    auto* policy = impl->GetObjectHandlePolicy();
    const auto* subject = event->target;
    const std::uint32_t formType = subject->formType;
    const auto handle = policy->GetHandleForObject(formType, subject);
    MagicEffectApplyArguments args(event, impl.get());
    SendAndRelayEvent(handle, &eventName, &args);
    return BSEventNotifyControl::kContinue;
}
