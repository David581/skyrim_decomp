// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7a92d0 MovementPlannerAgentWarp::Func7_140700880
// CI hash: 0x7a92d0 ?Func7_140700880@MovementPlannerAgentWarp@@QEAAXXZ
// Adapted bodies: none
#include "MovementPlannerAgentWarp_7a92d0.h"

// Looks up the form whose id the source object reports. When the form exists, it is
// stored as the movement form if it has the movement type, otherwise null is stored.
// Nothing is stored when the lookup finds no form.
void MovementPlannerAgentWarp::Func7_140700880()
{
    const std::uint32_t formId = source->GetFormId();
    TESForm* form = TESForm::LookupFormById_140194230(formId);
    if (form != nullptr) {
        TESForm* selected = nullptr;
        if (form->formType == 0x3E) {
            selected = form;
        }
        movementForm = selected;
    }
}
