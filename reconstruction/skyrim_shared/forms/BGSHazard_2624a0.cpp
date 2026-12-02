// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x2624a0 BGSHazard::Function2624a0
// CI hash: 0x2624a0 ?Function2624a0@BGSHazard@@QEAA_KXZ
// Adapted bodies: none
#include "BGSHazard_2624a0.h"

// Returns the value at offset 0x60 of the target found from the member at offset 0xa8.
// Returns zero when the member is null or no target is found.
std::uint64_t BGSHazard::Function2624a0()
{
    if (unkA8) {
        HazardTarget* target = FindHazardTarget(unkA8);
        if (target) {
            return target->unk60;
        }
    }
    return 0;
}
