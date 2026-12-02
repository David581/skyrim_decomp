// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xce8b50 AbstractHeap::Functionce8b50
// CI hash: 0xce8b50 ?Functionce8b50@AbstractHeap@@QEAA_N_K@Z
// Adapted bodies: none
#include "AbstractHeap_ce8b50.h"

// Returns true when a_value lies in [rangeBase, rangeBase + rangeSize); otherwise false.
bool AbstractHeap::Functionce8b50(std::uint64_t a_value)
{
    if (a_value < rangeBase || a_value >= rangeBase + rangeSize) {
        return false;
    }
    return true;
}
