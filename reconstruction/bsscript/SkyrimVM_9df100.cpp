// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction; names as labelled in the header.
// 0x9df100 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9df100.h"

std::uint32_t SkyrimVM::ProcessEvent(const TESSellEvent* a_event, BSTEventSource<TESSellEvent>*)
{
    static ScriptEventName eventName("OnSell");
    const auto handle = ResolveSaleReceiver(a_event->recipient, a_event->formID);

    SingleActorArgument arguments(a_event->seller, impl);
    SendAndRelayEvent(handle, &eventName, &arguments);
    return 0;
}
