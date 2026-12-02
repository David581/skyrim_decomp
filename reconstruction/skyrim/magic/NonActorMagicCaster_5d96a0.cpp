// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x5d96a0 NonActorMagicCaster::Function5d96a0
// CI hash: 0x5d96a0 ?Function5d96a0@NonActorMagicCaster@@QEAA_NXZ
// Adapted bodies: none
#include "NonActorMagicCaster_5d96a0.h"

// Returns true only when the virtual query in slot 87 and then the one in slot 85 both return 2.
// The owner stays the file's class: the listing gives no evidence for another owner.
bool NonActorMagicCaster::Function5d96a0()
{
    if (VSlot87() == 2) {
        if (VSlot85() == 2) {
            return true;
        }
    }
    return false;
}
