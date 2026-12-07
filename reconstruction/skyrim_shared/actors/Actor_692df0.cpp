// Source exposure: mixed (the pinned image listing; through Actor_692df0.h, a CommonLibSSE-NG virtual name and slot).
// SPDX-License-Identifier: CC0-1.0
// Code origin: twin of the matched 0x676810 (reconstruction/skyrim_shared/actors/Actor_676810.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// Adapted bodies: none
// Actor: GUESS(low) STANDIN; name kept from the matched twin at 0x676810; the owner is not established for this address
// Function692df0: GUESS(low); provisional member name
// 0x692df0 Actor::Function692df0
// CI hash: 0x692df0 ?Function692df0@Actor@@QEAAXXZ
#include "Actor_692df0.h"

// Guess: Save the actor position, heading, and current cell or world context.
void Actor::Function692df0()
{
    saved[0]=position[0]; saved[1]=position[1]; saved[2]=position[2];
    heading=GetHeading(false);
    auto* current=cell;
    World692df0* world=nullptr;
    if(current && (current->flags & 1)) { interior=current; }
    else { world=GetWorld(); interior=world; }
    if(current) { context=current->GetContext(); }
    else if(world) { context=world->Find(saved); }

}
