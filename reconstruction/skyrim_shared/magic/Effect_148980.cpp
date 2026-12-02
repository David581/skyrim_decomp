// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x148980 Effect::SetDuration
// CI hash: 0x148980 ?SetDuration@Effect@@QEAA_NH@Z
// Adapted bodies: none
#include "Effect_148980.h"

// Rejects the update if baseEffect has flag bit 9 set or a_duration is negative;
// otherwise stores a_duration, calls SetCost, and returns true.
// Differs from the PDB prototype: returns bool rather than void.
bool Effect::SetDuration(std::int32_t a_duration) {
    if (baseEffect->HasFlagBit(9) || a_duration < 0) {
        return false;
    }

    effectItem.duration = a_duration;
    SetCost();
    return true;
}
