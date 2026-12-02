// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 layout.
// 0xf5eb80 BSMultiTargetTreadTransfController::GetBlendInterpolator
// CI hash: 0xf5eb80 ?GetBlendInterpolator@BSMultiTargetTreadTransfController@@QEAAPEAUBSBlendTreadTransfInterpolator@@G@Z
// Adapted bodies: none
#include "BSMultiTargetTreadTransfController_f5eb80.h"

// Returns the interpolator at a_index in the array at BlendInterpsA, with no bounds check.
BSBlendTreadTransfInterpolator* BSMultiTargetTreadTransfController::GetBlendInterpolator(std::uint16_t a_index)
{
    return BlendInterpsA + a_index;
}
