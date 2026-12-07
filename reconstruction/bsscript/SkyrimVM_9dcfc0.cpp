// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9dcfc0 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9dcfc0.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESLoadGameEvent*, BSTEventSource<TESLoadGameEvent>*)
{
    static ScriptEventName eventName("OnPlayerLoadGame");
    ScriptMemoryScope memoryScope(ScriptMemoryScope::kScriptEventContext);
    auto* policy = impl->GetObjectHandlePolicy();
    const auto* subject = g_player;
    const std::uint32_t formType = subject->formType;
    const auto handle = policy->GetHandleForObject(formType, subject);
    BSScript::ZeroFunctionArguments args;
    SendAndRelayEvent(handle, &eventName, &args);
    return BSEventNotifyControl::kContinue;
}
