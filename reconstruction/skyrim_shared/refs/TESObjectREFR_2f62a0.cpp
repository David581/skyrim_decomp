// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB index.
// 0x2f62a0 TESObjectREFR::Function2f62a0
// Adapted bodies: none
#include "TESObjectREFR_2f62a0.h"

// Reports whether the base form of this reference is a static object of the
// sky kind. Returns false when there is no base form or it is not a static.
bool TESObjectREFR::Function2f62a0() const
{
    TESForm* form = unk40;
    if (form) {
        TESObjectSTAT* stat = nullptr;
        if (form->formType == 0x22) {
            stat = static_cast<TESObjectSTAT*>(form);
        }
        if (stat && stat->QIsSkyObject()) {
            return true;
        }
    }
    return false;
}
