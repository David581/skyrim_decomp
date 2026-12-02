// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x194b50 QueuedAnimationObject::Function194b50
// CI hash: 0x194b50 ?Function194b50@QueuedAnimationObject@@QEAAXXZ
// Adapted bodies: none
#include "QueuedAnimationObject_194b50.h"

// Tail-calls Function19c490 for this object unless field20 is set or state0C is 6.
void QueuedAnimationObject::Function194b50()
{
    if (field20 == nullptr) {
        if (state0C != 6) {
            return Function19c490(this);
        }
    }
}
