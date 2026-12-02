// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7a5cb0 MovementHandlerAgentSprintActionTrigger::Activate
// CI hash: 0x7a5cb0 ?Activate@MovementHandlerAgentSprintActionTrigger@@QEAAXXZ
// Adapted bodies: none
#include "MovementHandlerAgentSprintActionTrigger_7a5cb0.h"

// Queries the provider for a form ID, stores it, and caches the actor's ref handle if the form is type 0x3E.
// Differs from the CrashLogger prototype: takes no parameters and returns void.
void MovementHandlerAgentSprintActionTrigger::Activate() {
    std::uint32_t id = provider->GetFormId();
    formId = id;
    TESForm* form = TESForm::LookupFormById_140194230(id);
    if (form != nullptr && form->formType == 0x3E) {
        std::uint32_t handle;
        refHandle = *form->GetRefHandle(&handle);
    }
}
