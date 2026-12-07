// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9dd520 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9dd520.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESMoveAttachDetachEvent* event, BSTEventSource<TESMoveAttachDetachEvent>*)
{
    static ScriptEventName attachedEvent("OnAttachedToCell");
    static ScriptEventName detachedEvent("OnDetachedFromCell");
    ScriptMemoryScope memoryScope;
    if (auto* movedRef = event->movedRef) {
        const std::uint32_t formType = movedRef->formType;
        const auto handle = handlePolicy.GetHandleForObject(formType, movedRef);
        auto& eventName = event->isCellAttached ? attachedEvent : detachedEvent;
        BSScript::ZeroFunctionArguments args;
        SendAndRelayEvent(handle, &eventName, &args);
    }
    return BSEventNotifyControl::kContinue;
}
