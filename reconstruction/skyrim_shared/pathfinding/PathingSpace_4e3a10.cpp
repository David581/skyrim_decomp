// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 layout hints; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// 0x4e3a10 PathingSpace::GetFlightMaximumHeightAtPosition
// CI hash: 0x4e3a10 ?GetFlightMaximumHeightAtPosition@PathingSpace@@QEAA_N_K0AEAM@Z
// Adapted bodies: none
#include "PathingSpace_4e3a10.h"

// Sets the output height to the most negative float, then returns true only when
// the space has type 1 and the world-space query succeeds.
bool PathingSpace::GetFlightMaximumHeightAtPosition(std::uint64_t a_arg1, std::uint64_t a_arg2, float& a_maxHeight)
{
    a_maxHeight = std::numeric_limits<float>::lowest();
    if (eType != 1) {
        return false;
    }
    if (!QueryWorldSpaceFlightLimit(pWorldSpace)) {
        return false;
    }
    return true;
}
