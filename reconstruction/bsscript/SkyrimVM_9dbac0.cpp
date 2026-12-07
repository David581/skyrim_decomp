// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9dbac0 SkyrimVM::ProcessEvent
// Adapted bodies: none; the SendAndRelayEvent copy follows the compared definition at 0x9e34f0, not the community form.
#include "SkyrimVM_9dbac0.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESContainerChangedEvent* event, BSTEventSource<TESContainerChangedEvent>*)
{
    auto& policy = handlePolicy;
    auto itemHandle = policy.EmptyHandle();
    const auto emptyReferenceHandle = policy.EmptyHandle();
    bool hasUniqueItem = event->uniqueID != 0;
    if (hasUniqueItem) {
        if (event->newContainer) {
            itemHandle = GetUniqueItemHandle(event->uniqueID, event->newContainer);
        } else if (event->oldContainer) {
            itemHandle = GetUniqueItemHandle(event->uniqueID, event->oldContainer);
        } else {
            hasUniqueItem = false;
        }
    }

    const auto findReference = [](std::uint32_t formID) -> TESObjectREFR* {
        if (auto* form = TESForm::LookupByID(formID)) {
            return form->AsReference1();
        }
        return nullptr;
    };

    auto referenceHandle = emptyReferenceHandle;
    TESObjectREFR* itemReference = nullptr;
    if (const auto formID = event->reference) {
        itemReference = findReference(formID);
        if (itemReference) {
            const std::uint32_t formType = itemReference->formType;
            referenceHandle = policy.GetHandleForObject(formType, itemReference);
        }
    }

    auto* oldContainer = findReference(event->oldContainer);
    auto* newContainer = findReference(event->newContainer);
    auto* item = TESForm::LookupByID(event->baseObj);
    ContainerChangedEventArguments changeArgs(newContainer, oldContainer, impl);

    static ScriptEventName changedEvent("OnContainerChanged");
    if (hasUniqueItem) {
        impl->SendEvent(itemHandle, changedEvent, &changeArgs);
    }
    if (referenceHandle != policy.EmptyHandle()) {
        if (hasUniqueItem) {
            RelayEvent(referenceHandle, changedEvent, &changeArgs, nullptr);
        } else {
            SendAndRelayEvent(referenceHandle, changedEvent, &changeArgs, nullptr);
        }
    }

    InventoryEventFilter filter(item, itemReference, this);
    if (oldContainer) {
        static ScriptEventName removedEvent("OnItemRemoved");
        const std::uint32_t formType = oldContainer->formType;
        const auto handle = policy.GetHandleForObject(formType, oldContainer);
        ContainerEventArguments args(item, event->itemCount, itemReference, newContainer, impl);
        SendAndRelayEvent(handle, removedEvent, &args, &filter);
    }
    if (newContainer) {
        static ScriptEventName addedEvent("OnItemAdded");
        const std::uint32_t formType = newContainer->formType;
        const auto handle = policy.GetHandleForObject(formType, newContainer);
        ContainerEventArguments args(item, event->itemCount, itemReference, oldContainer, impl);
        SendAndRelayEvent(handle, addedEvent, &args, &filter);
    }

    return BSEventNotifyControl::kContinue;
}
