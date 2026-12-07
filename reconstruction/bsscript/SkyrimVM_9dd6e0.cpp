// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9dd6e0 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9dd6e0.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESObjectLoadedEvent* event, BSTEventSource<TESObjectLoadedEvent>*)
{
    static ScriptEventName loadEvent("OnLoad");
    static ScriptEventName unloadEvent("OnUnload");
    ScriptMemoryScope memoryScope;
    const auto handle = GetHandleForFormID(event->formID);
    if (event->loaded) {
        BSScript::ZeroFunctionArguments args;
        SendAndRelayEvent(handle, &loadEvent, &args);
    } else {
        {
            BSScript::ZeroFunctionArguments args;
            SendAndRelayEvent(handle, &unloadEvent, &args);
        }
        handlePolicy.OnObjectUnloaded();
    }
    return BSEventNotifyControl::kContinue;
}
