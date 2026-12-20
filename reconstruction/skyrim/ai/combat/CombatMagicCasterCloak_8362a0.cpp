// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x8362a0 CombatMagicCasterCloak::Function8362a0
// CI hash: 0x8362a0 ?Function8362a0@CombatMagicCasterCloak@@QEAAHXZ
// Adapted bodies: none
#include "CombatMagicCasterCloak_8362a0.h"

// Returns 5 when the value at 0x38 of the linked target is below the threshold
// (taken as 30.0f, a guess: the constant is not read), otherwise 4.
std::int32_t CombatMagicCasterCloak::Function8362a0()
{
    return static_cast<std::int32_t>(30.0f > target10->value38) + 4;
}
