// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6c51f0 Actor::ModActorValue
// CI hash: 0x6c51f0 ?ModActorValue@Actor@@UEAAXIIM@Z
// Adapted bodies: none
#include "Actor_6c51f0.h"
#include <new>

// Constructing an Actor makes the compiler emit its vtable and the adjusting override.
Actor* MakeActor(Actor* a_actor)
{
	return new (a_actor) Actor();
}
