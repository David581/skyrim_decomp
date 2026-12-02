// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x835aa0 CombatMagicCasterStagger::Function835aa0
// CI hash: 0x835aa0 ?Function835aa0@CombatMagicCasterStagger@@QEAAHXZ
// Adapted bodies: none
#include "CombatMagicCasterStagger_835aa0.h"

// Shared float constant living in image data (declared, not defined).
extern const float kStaggerThreshold;

// Owner: the file's class is kept. The listing gives no evidence of another owner; this
// reads only the holder pointed to at offset 0x10 and needs no other class.
// Returns 4, plus 1 when the holder's value is below the threshold (threshold is an external constant).
std::int32_t CombatMagicCasterStagger::Function835aa0()
{
    return 4 + (kStaggerThreshold > holder->value);
}
