// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x25d200 BGSArtObjectCloneTask::Function25d200
// Adapted bodies: none
#include "BGSArtObjectCloneTask_25d200.h"

// Returns true only when the pointer at unk80 is set and unk0C equals 5.
bool BGSArtObjectCloneTask::Function25d200()
{
    if (unk80 == nullptr || unk0C != 5) {
        return false;
    }
    return true;
}
