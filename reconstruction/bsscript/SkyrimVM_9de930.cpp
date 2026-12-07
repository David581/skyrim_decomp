// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction; names as labelled in the header.
// 0x9de930 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9de930.h"

std::uint32_t SkyrimVM::ProcessEvent(const TESSceneEvent* a_event, BSTEventSource<TESSceneEvent>*)
{
    BSFixedString className(EmptyFixedString());
    BSFixedString methodName(EmptyFixedString());
    const bool found = a_event->phase == 0
        ? fragmentSystem.FindSceneStart(a_event->formID, className, methodName)
        : fragmentSystem.FindSceneEnd(a_event->formID, className, methodName);
    bool dispatched = false;
    if (found) {
        if (const auto* form = LookupFormByID(a_event->formID)) {
            ScriptMemoryScope memory(kScriptMemoryContext);
            CallbackPtr callback;
            if (a_event->finishedCallback) {
                callback = CallbackPtr(new SkyrimScript::EventCallbackAdapter(objectBindPolicy, a_event->finishedCallback));
            }

            auto* policy = impl->GetObjectHandlePolicy1();
            const std::uint32_t formType = form->formType;
            const auto handle = policy->GetHandleForObject(formType, form);
            auto* vm = impl;
            {
                BSScript::ZeroFunctionArguments arguments;
                dispatched = vm->DispatchMethodCall2(handle, className, methodName, &arguments, callback);
            }
        }
    }

    if (!dispatched && a_event->finishedCallback) {
        a_event->finishedCallback->OnComplete();
    }
    return 0;
}
