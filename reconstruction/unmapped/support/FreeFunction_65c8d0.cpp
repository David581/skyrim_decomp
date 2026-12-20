// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x65c8d0 Function65c8d0
// Adapted bodies: none
#include "FreeFunction_65c8d0.h"

// Returns the nested pointer at offset 0x30 of the global object's field at 0x30190.
void* Function65c8d0()
{
    return (*gOuter65c8d0)->unk30190->unk30;
}
