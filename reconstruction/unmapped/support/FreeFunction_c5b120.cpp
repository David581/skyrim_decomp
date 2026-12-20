// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xc5b120 Functionc5b120
// Adapted bodies: none
#include "FreeFunction_c5b120.h"

// Decrements the reference counters and deletes the referenced object when refCount reaches zero.
void Functionc5b120(Functionc5b120Ptr* self)
{
    Functionc5b120Ref* ref = self->ptr;
    if (ref != nullptr) {
        --ref->unk0A;
        if (--ref->refCount == 0) {
            ref->Slot00(1u);
        }
    }
}
