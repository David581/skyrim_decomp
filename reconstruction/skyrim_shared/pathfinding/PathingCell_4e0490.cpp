// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4e0490 PathingCell::Function4e0490
// Adapted bodies: none
#include "PathingCell_4e0490.h"

// Returns false when both counters at 10 and 14 are zero, true otherwise.
bool PathingCell::Function4e0490()
{
    if (unk10 == 0 && unk14 == 0) {
        return false;
    }
    return true;
}
