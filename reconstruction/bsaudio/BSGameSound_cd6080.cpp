// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xcd6080 BSGameSound::Functioncd6080
// CI hash: 0xcd6080 ?Functioncd6080@BSGameSound@@QEAA_NXZ
// Adapted bodies: none
#include "BSGameSound_cd6080.h"

// Sets the 0x800 bit in the flags word at offset 5C and reports success.
bool BSGameSound::Functioncd6080()
{
    flags5C |= 0x800;
    return true;
}
