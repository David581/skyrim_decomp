// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9dc4a0 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9dc4a0.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESEquipEvent* event, BSTEventSource<TESEquipEvent>*)
{
    ScriptMemoryScope memoryScope;
    static ScriptEventName objectEquipped("OnObjectEquipped");
    static ScriptEventName objectUnequipped("OnObjectUnequipped");

    const BSFixedString& objectEventName = event->equipped ? objectEquipped : objectUnequipped;
    const EventNameCopy objectEvent(objectEventName);
    auto* originalForm = TESForm::LookupByID(event->originalRefr);
    auto* itemReference = originalForm ? originalForm->AsReference1() : nullptr;
    const auto* actor = event->actor.get();
    const std::uint32_t formType = actor->formType;
    const auto actorHandle = handlePolicy.GetHandleForObject(formType, actor);
    {
        auto* item = TESForm::LookupByID(event->baseObject);
        ActorEquipArguments args(item, itemReference, impl);
        SendAndRelayEvent(actorHandle, objectEvent, &args);
    }

    if (event->uniqueID || itemReference) {
        static ScriptEventName equipped("OnEquipped");
        static ScriptEventName unequipped("OnUnequipped");
        const BSFixedString& itemEventName = event->equipped ? equipped : unequipped;
        const EventNameCopy itemEvent(itemEventName);
        const auto uniqueID = event->uniqueID;

        if (uniqueID) {
            const auto handle = GetUniqueItemHandle(uniqueID, event->actor->formID);
            auto* vm = impl;
            SingleActorArgument args(event->actor, vm);
            vm->SendEvent(handle, itemEvent, &args);
        }
        if (itemReference) {
            const std::uint32_t itemFormType = itemReference->formType;
            const auto handle = handlePolicy.GetHandleForObject(itemFormType, itemReference);
            if (uniqueID) {
                SingleActorArgument args(event->actor, impl);
                RelayEvent(handle, itemEvent, &args, nullptr);
            } else {
                SingleActorArgument args(event->actor, impl);
                SendAndRelayEvent(handle, itemEvent, &args);
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}
