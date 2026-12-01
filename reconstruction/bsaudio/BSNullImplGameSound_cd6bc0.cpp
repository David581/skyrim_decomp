// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xcd6bc0 BSNullImplGameSound::Functioncd6bc0
// Adapted bodies: none
#include "BSNullImplGameSound_cd6bc0.h"

// Sets the 0x20 bit and clears the 0x40 bit of the flags word of this object.
void BSNullImplGameSound::Functioncd6bc0()
{
    flags5C = (flags5C & ~0x40u) | 0x20u;
}
