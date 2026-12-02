// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7b4830 IDEvent::Function7b4830
// CI hash: 0x7b4830 ?Function7b4830@IDEvent@@QEAAPEA_KXZ
// Adapted bodies: none
#include "IDEvent_7b4830.h"

// Returns the address of the 8-byte field at offset 0x18 of this object.
// The return type is a guess: the listing only computes the address.
std::uint64_t* IDEvent::Function7b4830()
{
    return &unk18;
}
