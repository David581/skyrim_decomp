// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6c51f0 Actor::ModActorValue
// CI hash: 0x6c51f0 ?ModActorValue@Actor@@UEAAXIIM@Z
// Adapted bodies: none
#include "Actor_6c51f0.h"
#include <new>

// Emit the Actor vtable so MSVC generates the ActorValueOwner adjustor thunk for Actor::ModActorValue.
Actor* MakeActor(Actor* a_actor)
{
	return new (a_actor) Actor();
}
