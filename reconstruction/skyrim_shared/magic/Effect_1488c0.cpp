// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1488c0 Effect::SetMagnitude
// CI hash: 0x1488c0 ?SetMagnitude@Effect@@QEAA_NM@Z
// Adapted bodies: none
#include "Effect_1488c0.h"

namespace
{
    bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1u) != 0;
    }
}

// Updates the effect magnitude and recalculates cost when bit 10 of baseEffect->flags is clear and a_magnitude is non-negative.
// Bound to Effect rather than EffectItem because it accesses baseEffect at offset 0x10 and calls Effect::SetCost.
bool Effect::SetMagnitude(float a_magnitude)
{
    if (!HasFlagBit(baseEffect->flags, 10u) && a_magnitude >= 0.0f) {
        effectItem.magnitude = a_magnitude;
        SetCost();
        return true;
    }

    return false;
}
