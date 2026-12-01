// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x10039d0 BSPSysScaleModifier::IsEqual
// Adapted bodies: none
#include "BSPSysScaleModifier_10039d0.h"

// Equality test for scale modifiers: the base modifier comparison must succeed, then the
// value word at 0x30 must match the other object's.
bool BSPSysScaleModifier::IsEqual(const NiObject* a_object) const
{
    if (!NiPSysModifier::IsEqual(a_object)) {
        return false;
    }
    std::uint64_t value = unk30;
    auto* other = static_cast<const BSPSysScaleModifier*>(a_object);
    if (other->unk30 != value) {
        return false;
    }
    return true;
}
