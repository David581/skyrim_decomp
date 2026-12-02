// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xcd5820 BSGameSound::Functioncd5820
// CI hash: 0xcd5820 ?Functioncd5820@BSGameSound@@QEBA_NXZ
// Adapted bodies: none
#include "BSGameSound_cd5820.h"

// Returns bit 4 of the flags word as a bool.
bool BSGameSound::Functioncd5820() const
{
    return ((flags >> 4) & 1) != 0;
}
