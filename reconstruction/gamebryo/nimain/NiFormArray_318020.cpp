// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x318020 NiFormArray::Function318020
// CI hash: 0x318020 ?Function318020@NiFormArray@@QEAAXPEAX@Z
// Adapted bodies: none
#include "NiFormArray_318020.h"

// Passes the stored 16-bit index (widened to 32 bits) and the address of a_form to the slot object's member;
// does nothing when a_form is null.
void NiFormArray::Function318020(void* a_form)
{
    if (a_form) {
        slots.Function318540(unk32, &a_form);
    }
}
