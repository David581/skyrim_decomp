// Source exposure: mixed (the pinned image listing; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// 0xf8a7b0 BSAnimNote::CopyMembers
// Adapted bodies: none
#include "BSAnimNote_f8a7b0.h"

// Copies the shared base members, then the two trailing scalars in offset order.
void BSAnimNote::CopyMembers(BSAnimNote* a_dst)
{
    NiObjectCopyMembers(this, a_dst);
    a_dst->baseValue = baseValue;
    a_dst->extraValue = extraValue;
}
