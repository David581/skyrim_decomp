// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x3cc6f0 ActorValueOwner::Function3cc6f0
// CI hash: 0x3cc6f0 ?Function3cc6f0@ActorValueOwner@@SAMXZ
// Adapted bodies: none
#include "ActorValueOwner_3cc6f0.h"

// Returns a float zero and touches no state. The listing has no callees, no vtable
// store and no use of the object, so the owner stays the class named by the file;
// no other owner is supported by evidence.
float ActorValueOwner::Function3cc6f0()
{
    return 0.0f;
}
