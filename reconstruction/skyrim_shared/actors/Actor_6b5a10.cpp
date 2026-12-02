// Source exposure: mixed (pinned image listing; CrashLogger PDB owner and size hint)
// Code origin: original, from the pinned image listing; owner class from the CrashLogger PDB hint.
// 0x6b5a10 ActorState::Function6b5a10
// CI hash: 0x6b5a10 ?Function6b5a10@ActorState@@QEAAMXZ
// Adapted bodies: none
#include <intrin.h>

#include "Actor_6b5a10.h"

// Owner is ActorState, the base at 0xc0 inside Actor, not the file's class: the listing
// subtracts 0xc0 from this to reach the Actor, which is why the call passes the adjusted pointer.
// Returns a float (the PDB prototype says void), because the listing leaves the product in XMM0.
float ActorState::Function6b5a10()
{
    // this always points into a live Actor, so the downcast needs no null test
    __assume(this != nullptr);
    Actor* owner = static_cast<Actor*>(this);
    return owner->GetHeight() * 0.75f;
}
