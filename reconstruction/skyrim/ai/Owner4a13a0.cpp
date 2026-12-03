// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x4a09a0 (skyrim/ai/TESEscortPackageData_4a09a0): source copied, names replaced by placeholders.
// 0x4a13a0 Owner4a13a0::~Owner4a13a0
// CI hash: 0x4a13a0 ??1Owner4a13a0@@UEAA@XZ
#include "Owner4a13a0.h"

// Guess: Destroy the owned package state before completing base teardown.
Owner4a13a0::~Owner4a13a0()
{
    if (owned) { delete owned; }
}
