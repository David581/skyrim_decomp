// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9dc9b0 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9dc9b0.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESFurnitureEvent* event, BSTEventSource<TESFurnitureEvent>*)
{
    static ScriptEventName sitEvent("OnSit");
    static ScriptEventName getUpEvent("OnGetUp");
    ScriptMemoryScope memoryScope;
    auto* policy = impl->GetObjectHandlePolicy();
    const auto* actor = event->actor.get();
    const std::uint32_t formType = actor->formType;
    const auto handle = policy->GetHandleForObject(formType, actor);
    if (event->type == TESFurnitureEvent::FurnitureEventType::kEnter) {
        SingleObjectRefrHandleArgument args(event->targetFurniture, impl.get());
        SendAndRelayEvent(handle, &sitEvent, &args);
    } else {
        SingleObjectRefrHandleArgument args(event->targetFurniture, impl.get());
        SendAndRelayEvent(handle, &getUpEvent, &args);
    }
    return BSEventNotifyControl::kContinue;
}
