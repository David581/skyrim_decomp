// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x4a09a0 (skyrim/ai/TESEscortPackageData_4a09a0): source copied, names replaced by placeholders.
// 0x4a0d30 Owner4a0d30::~Owner4a0d30
// CI hash: 0x4a0d30 ??1Owner4a0d30@@UEAA@XZ
#include "Owner4a0d30.h"

// Guess: Destroy the owned package state before completing base teardown.
Owner4a0d30::~Owner4a0d30()
{
    if (owned) { delete owned; }
}
