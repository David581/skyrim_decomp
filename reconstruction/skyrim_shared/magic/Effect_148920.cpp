// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x148920 Effect::Function148920
// CI hash: 0x148920 ?Function148920@Effect@@QEAA_NH@Z
// Adapted bodies: none
#include "Effect_148920.h"

// Rejects the update if baseEffect has flag bit 11 set or a_area is negative;
// otherwise stores a_area, calls SetCost, and returns true.
bool Effect::Function148920(std::int32_t a_area) {
    if (baseEffect->HasFlagBit(11) || a_area < 0) {
        return false;
    }

    effectItem.area = a_area;
    SetCost();
    return true;
}
