// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1e6620 TESForm::IsDefaultForm
// CI hash: 0x1e6620 ?IsDefaultForm@TESForm@@QEBA_NXZ
// Adapted bodies: none
#include "TESForm_1e6620.h"

// Returns whether the form is one of the default forms, IDs 1 to 0x7FF. Subtracting one first
// makes ID 0 wrap to a large value, so ID 0 is not counted.
bool TESForm::IsDefaultForm() const
{
    return (formID - 1) <= 0x7FE;
}
