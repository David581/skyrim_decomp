// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x78d9a0 RefrInteraction::Function78d9a0
// CI hash: 0x78d9a0 ?Function78d9a0@RefrInteraction@@QEAA_NXZ
// Adapted bodies: none
#include "RefrInteraction_78d9a0.h"

// Clears the flag at offset 0x18 and reports success.
bool RefrInteraction::Function78d9a0()
{
    unk18 = false;
    return true;
}
