// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x267410 BGSTalkingActivator::Function267410
// Adapted bodies: none
#include "BGSTalkingActivator_267410.h"

// Stores a_form as the linked form when it is null or a talking activator form
// (form type 0x3E); any other form is ignored. Then notifies through a virtual slot,
// using a different slot for the null case.
void BGSTalkingActivator::Function267410(TESForm* a_form)
{
    if (a_form != nullptr) {
        TESForm* accepted = (a_form->formType == 0x3E) ? a_form : nullptr;
        if (accepted == nullptr) {
            return;
        }
    }
    unkC8 = a_form;
    if (a_form != nullptr) {
        return vfunc50(0x800000u);
    }
    return vfunc58(0x800000u);
}
