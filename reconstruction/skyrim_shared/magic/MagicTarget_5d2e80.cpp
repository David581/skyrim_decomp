// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5d2e80 MagicTarget::GetMagicTargetByNumericID
// CI hash: 0x5d2e80 ?GetMagicTargetByNumericID@MagicTarget@@SAPEAV1@I@Z
// Adapted bodies: none
#include "MagicTarget_5d2e80.h"

// Looks up a form by numeric ID, converts it to a reference, and returns its MagicTarget if present.
// Differs from the CrashLogger PDB prototype (thiscall void) because the listing passes the first
// argument directly to TESForm::LookupFormById_140194230 and returns the MagicTarget pointer in RAX.
MagicTarget* MagicTarget::GetMagicTargetByNumericID(std::uint32_t a_formID) {
    TESForm* form = TESForm::LookupFormById_140194230(a_formID);
    if (form) {
        TESObjectREFR* refr = form->AsReference();
        if (refr) {
            return refr->GetMagicTarget();
        }
    }
    return nullptr;
}
