// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd70550 Functiond70550::Functiond70550
// Adapted bodies: none
#include "Functiond70550.h"

// Initializes the object's vtable, owner pointer, cleared flag, and copied 16-byte pair.
Functiond70550::Functiond70550(void* arg1, const Functiond70550Pair* arg2)
    : Functiond70550Base(arg1)
    , unk10(0)
{
    unk18.first = arg2->first;
    unk18.second = arg2->second;
}
