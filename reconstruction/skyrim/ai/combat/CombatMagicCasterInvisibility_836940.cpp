// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x836940 CombatMagicCasterInvisibility::Function836940
// CI hash: 0x836940 ?Function836940@CombatMagicCasterInvisibility@@QEBAHXZ
// Adapted bodies: none
#include "CombatMagicCasterInvisibility_836940.h"

// Returns 5 when the record's stored value is below the limit constant, otherwise 4.
std::int32_t CombatMagicCasterInvisibility::Function836940() const
{
    return (record->value38 < gInvisibilityValueLimit ? 1 : 0) + 4;
}
