// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x8356c0 CombatMagicCasterSummon::Function8356c0
// CI hash: 0x8356c0 ?Function8356c0@CombatMagicCasterSummon@@QEAAHXZ
// Adapted bodies: none
#include "CombatMagicCasterSummon_8356c0.h"

// Returns 5 when the global threshold is greater than the target's value, otherwise 4 (NaN gives 4).
std::int32_t CombatMagicCasterSummon::Function8356c0()
{
    return static_cast<std::int32_t>(g_summonThreshold > target->value) + 4;
}
