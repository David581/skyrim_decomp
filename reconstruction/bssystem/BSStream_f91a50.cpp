// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf91a50 BSStream::Functionf91a50
// CI hash: 0xf91a50 ?Functionf91a50@BSStream@@QEAAPEAV1@XZ
// Adapted bodies: none
#include "BSStream_f91a50.h"

// Passes the value at offset 04 to the Unlock helper with four zero floats and returns this.
BSStream* BSStream::Functionf91a50()
{
    Unlockef8a30::Functionef8a30(&unk04, 0.0f, 0.0f, 0.0f, 0.0f);
    return this;
}
