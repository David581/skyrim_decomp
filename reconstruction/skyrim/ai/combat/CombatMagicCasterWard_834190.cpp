// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x834190 CombatMagicCasterWard::Function834190
// Adapted bodies: none
#include "CombatMagicCasterWard_834190.h"

// Returns 2, or 3 when the threshold is greater than the owner's stored float.
std::int32_t CombatMagicCasterWard::Function834190()
{
    return static_cast<std::int32_t>(kCombatWardThreshold > owner->unk38) + 2;
}
