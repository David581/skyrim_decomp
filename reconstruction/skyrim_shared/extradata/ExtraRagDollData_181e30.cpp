// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing
// 0x181e30 ExtraRagDollData::IsNotEqual
// CI hash: 0x181e30 ?IsNotEqual@ExtraRagDollData@@QEBA_NPEBV1@@Z
// Adapted bodies: none
#include "ExtraRagDollData_181e30.h"

// Returns true when this ExtraRagDollData's ragDollData differs from a_rhs's ragDollData.
// Differs from CrashLogger PDB name/prototype (IsEqual on BSEffectShaderProperty) because
// the function accesses offset 0x10 and returns true on inequality.
bool ExtraRagDollData::IsNotEqual(const ExtraRagDollData* a_rhs) const
{
    if (!ragDollData) {
        if (a_rhs->ragDollData) {
            return true;
        }
    } else if (ragDollData->IsDifferent(a_rhs->ragDollData)) {
        return true;
    }
    return false;
}
