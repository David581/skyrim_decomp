// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4221a0 ActorValueOwner::Function4221a0
// Adapted bodies: none
#include "ActorValueOwner_4221a0.h"

// Scales the value by g_scale and adds g_offset. The owner is not evident from the
// listing; the file's class is kept and the method does not use this.
float ActorValueOwner::Function4221a0(float a_value)
{
    return g_scale * a_value + g_offset;
}
