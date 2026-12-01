// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7ab5c0 MovementTweenerAgentNodeFollower::Function7ab5c0
// Adapted bodies: none
#include "MovementTweenerAgentNodeFollower_7ab5c0.h"

// Stores the target and forwards this follower's slot and the fixed key to the target's first virtual method.
void MovementTweenerAgentNodeFollower::Function7ab5c0(IFollowerTarget* a_target)
{
    unk28 = a_target;
    a_target->Slot01(&kFollowerKey, &unk20);
}
