// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9dbf40 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9dbf40.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESDeathEvent* event, BSTEventSource<TESDeathEvent>*)
{
    static ScriptEventName deathEvent("OnDeath");
    static ScriptEventName dyingEvent("OnDying");
    ScriptMemoryScope memoryScope;
    if (event->actorDying.get()) {
        auto* policy = impl->GetObjectHandlePolicy();
        const auto* actor = event->actorDying.get();
        const std::uint32_t formType = actor->formType;
        const auto handle = policy->GetHandleForObject(formType, actor);
        if (event->dead) {
            SingleActorArgument args(event->actorKiller, impl.get());
            SendAndRelayEvent(handle, &deathEvent, &args);
        } else {
            SingleActorArgument args(event->actorKiller, impl.get());
            SendAndRelayEvent(handle, &dyingEvent, &args);
        }
    }
    return BSEventNotifyControl::kContinue;
}
