// Source exposure: mixed (community headers; 2013 map name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1e6930 TESForm::CopyComponent
// Adapted bodies: none
#include "TESForm_1e6930.h"

// Copies the altered state, the type byte and the record flags of another form, keeping one flag of this form.
void TESForm::CopyComponent(BaseFormComponent* source)
{
    AutoMemContext context(0x65);
    TESForm* form = dynamic_cast<TESForm*>(source);
    if (form) {
        if (GetAlteredBit() != form->GetAlteredBit()) {
            SetAltered(form->GetAlteredBit());
        }
        formType = form->formType;
        const std::uint32_t copied = form->formFlags;
        formFlags = (copied & ~kKeepOnCopyFlag) | (formFlags & kKeepOnCopyFlag);
    }
}
