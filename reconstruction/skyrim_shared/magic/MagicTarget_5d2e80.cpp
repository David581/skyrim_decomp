// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5d2e80 MagicTarget::GetMagicTargetByNumericID
// CI hash: 0x5d2e80 ?GetMagicTargetByNumericID@MagicTarget@@SAPEAV1@I@Z
// Adapted bodies: none
#include "MagicTarget_5d2e80.h"

// Prototype differs from the PDB (thiscall, no parameter, void): the bytes take a 32-bit ID in the
// first argument register with no object pointer, and return a pointer, matching the CI hash name
// (static, one unsigned parameter, pointer result).
MagicTarget* MagicTarget::GetMagicTargetByNumericID(std::uint32_t a_formID) {
    TESObjectREFR* refr = nullptr;
    if (TESForm* form = TESForm::LookupFormById_140194230(a_formID)) {
        refr = form->AsReference();
    }
    return refr ? refr->GetMagicTarget() : nullptr;
}
