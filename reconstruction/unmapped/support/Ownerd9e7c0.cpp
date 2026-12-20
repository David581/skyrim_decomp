// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd9e7c0 Ownerd9e7c0::SubSlot00
// Adapted bodies: none
#include "Ownerd9e7c0.h"

// Sets flag bit 0x400 on the object returned by virtual slot 21.
void Ownerd9e7c0::SubSlot00()
{
    Flagsd9e7c0* flags = Slot21();
    if (flags != nullptr) {
        flags->unk25E0 |= 0x400u;
    }
}
