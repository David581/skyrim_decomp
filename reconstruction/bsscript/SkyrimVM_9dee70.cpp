// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction; names as labelled in the header.
// 0x9dee70 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9dee70.h"

std::uint32_t SkyrimVM::ProcessEvent(const TESScenePhaseEvent* a_event, BSTEventSource<TESScenePhaseEvent>*)
{
    BSFixedString className(EmptyFixedString());
    BSFixedString methodName(EmptyFixedString());
    const bool found = a_event->kind == 0
        ? fragmentSystem.FindPhaseStart(a_event->formID, a_event->phase, className, methodName)
        : fragmentSystem.FindPhaseEnd(a_event->formID, a_event->phase, className, methodName);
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
