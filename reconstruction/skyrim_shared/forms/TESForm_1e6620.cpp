// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1e6620 TESForm::IsDefaultForm
// CI hash: 0x1e6620 ?IsDefaultForm@TESForm@@QEBA_NXZ
// Adapted bodies: none
#include "TESForm_1e6620.h"

// Returns true when the form ID lies in 1 to 0x7FF inclusive. Subtracting one first
// makes ID 0 wrap to a large value, so it is not counted as default.
bool TESForm::IsDefaultForm() const
{
    return (formID - 1) <= 0x7FE;
}
