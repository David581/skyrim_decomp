// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x837fb0 CombatMagicCasterParalyze::Function837fb0
// CI hash: 0x837fb0 ?Function837fb0@CombatMagicCasterParalyze@@QEAAHXZ
// Adapted bodies: none
#include "CombatMagicCasterParalyze_837fb0.h"

// Returns 5 when the target's value at 0x38 is below the threshold, otherwise 4.
std::int32_t CombatMagicCasterParalyze::Function837fb0()
{
    return 4 + static_cast<std::int32_t>(target10->value38 < 10.0f);
}
