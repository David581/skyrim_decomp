// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd2b1c0 Functiond2b1c0
// Adapted bodies: none
#include "FreeFunction_d2b1c0.h"

// Sets flag bit 0x80000 on the object returned by unkE8 virtual slot 21.
void Functiond2b1c0(Ownerd2b1c0* self)
{
    if (self->unkE8 != nullptr) {
        self->unkE8->Slot21()->unk25E0 |= 0x80000u;
    }
}
