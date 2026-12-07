// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction; names as labelled in the header.
// 0x9de150 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9de150.h"

std::uint32_t SkyrimVM::ProcessEvent(const TESPerkEntryRunEvent* a_event, BSTEventSource<TESPerkEntryRunEvent>*)
{
    BSFixedString className(EmptyFixedString());
    BSFixedString methodName(EmptyFixedString());
    const std::uint32_t entry = a_event->entry;
    const bool found = fragmentSystem.FindPerkFragment(a_event->perkID, entry, className, methodName);

    constexpr std::uint8_t kPerkType = 0x5c;
    TESForm* perk = LookupFormByID(a_event->perkID);
    if (!perk || perk->formType != kPerkType) {
        perk = nullptr;
    }

    ScriptMemoryScope memory(kScriptMemoryContext);
    if (found && perk) {
        auto* policy = impl->GetObjectHandlePolicy1();
        const std::uint32_t formType = perk->formType;
        const auto handle = policy->GetHandleForObject(formType, perk);
        auto* vm = impl;
        CallbackPtr callback;
        PerkFragmentArguments arguments(*a_event, vm);
        vm->DispatchMethodCall2(handle, className, methodName, &arguments, callback);
    }
    return 0;
}
