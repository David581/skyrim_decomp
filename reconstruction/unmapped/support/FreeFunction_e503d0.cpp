// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe503d0 Functione503d0
// Adapted bodies: none
#include "FreeFunction_e503d0.h"

// Clears the two bytes at offsets 0x30 and 0x31 on the child object if present.
void Functione503d0(Ownere503d0* self)
{
    Childe503d0* child = self->unk28;
    if (child != nullptr) {
        child->unk30 = 0;
        child->unk31 = 0;
    }
}
