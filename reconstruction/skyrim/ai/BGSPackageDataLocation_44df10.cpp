// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x44df10 BGSPackageDataLocation::Function44df10
// Adapted bodies: none
#include "BGSPackageDataLocation_44df10.h"

// Hands the object stored at unk10 to Function4a48c0 as a tail call; does nothing when unk10 is null.
void BGSPackageDataLocation::Function44df10()
{
    if (unk10) {
        return Function4a48c0(unk10);
    }
}
