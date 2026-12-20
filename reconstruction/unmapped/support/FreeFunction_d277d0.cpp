// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd277d0 Functiond277d0
// Adapted bodies: none
#include "FreeFunction_d277d0.h"

// Calls unkE8 slot 21 and returns the nested unk28->unk18 pointer, or null if unkE8 is null.
void* Functiond277d0(const Functiond277d0State* self)
{
    if (self->unkE8 != nullptr) {
        return self->unkE8->Slot21()->unk28->unk18;
    }
    return nullptr;
}
