// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x4a09a0 (skyrim/ai/TESEscortPackageData_4a09a0): source copied, names replaced by placeholders.
// 0xe11e70 Ownere11e70::~Ownere11e70
// CI hash: 0xe11e70 ??1Ownere11e70@@UEAA@XZ
#include "Ownere11e70.h"

// Guess: Destroy the owned package state before completing base teardown.
Ownere11e70::~Ownere11e70()
{
    if (owned) { delete owned; }
}
