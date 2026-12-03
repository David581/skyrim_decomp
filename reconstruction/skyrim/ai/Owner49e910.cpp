// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x4a09a0 (skyrim/ai/TESEscortPackageData_4a09a0): source copied, names replaced by placeholders.
// 0x49e910 Owner49e910::~Owner49e910
// CI hash: 0x49e910 ??1Owner49e910@@UEAA@XZ
#include "Owner49e910.h"

// Guess: Destroy the owned package state before completing base teardown.
Owner49e910::~Owner49e910()
{
    if (owned) { delete owned; }
}
