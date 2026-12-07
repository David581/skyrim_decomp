// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction; names as labelled in the header.
// 0x9de4c0 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9de4c0.h"

std::uint32_t SkyrimVM::ProcessEvent(const TESQuestStageEvent* a_event, BSTEventSource<TESQuestStageEvent>*)
{
    BSFixedString className(EmptyFixedString());
    BSFixedString methodName(EmptyFixedString());
    const bool found = fragmentSystem.FindQuestStage(a_event->formID, a_event->stage, a_event->fragment, className, methodName);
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
