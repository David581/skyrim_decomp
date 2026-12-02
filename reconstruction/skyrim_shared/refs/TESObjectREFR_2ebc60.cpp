// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x2ebc60 TESObjectREFR::Function2ebc60
// CI hash: 0x2ebc60 ?Function2ebc60@TESObjectREFR@@QEAA_NXZ
// Adapted bodies: none
#include "TESObjectREFR_2ebc60.h"

// Returns true when bit 22 is set in this object's flags or in its base form's flags,
// or when the extra data list holds type 0x88. Otherwise returns false.
bool TESObjectREFR::Function2ebc60()
{
    if (HasFlagBit(flags, 22)) {
        return true;
    }
    if (HasFlagBit(baseForm->flags, 22)) {
        return true;
    }
    if (extraList.HasExtraData(0x88)) {
        return true;
    }
    return false;
}
