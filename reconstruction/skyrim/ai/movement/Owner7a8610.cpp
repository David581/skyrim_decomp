// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7ab5c0 (skyrim/ai/movement/MovementTweenerAgentNodeFollower_7ab5c0): source copied, names replaced by placeholders.
// 0x7a8610 Owner7a8610::Function7a8610
// CI hash: 0x7a8610 ?Function7a8610@Owner7a8610@@QEAAXPEAVIFollowerTarget@@@Z
#include "Owner7a8610.h"

// Stores the target and forwards this follower's slot and the fixed key to the target's first virtual method.
void Owner7a8610::Function7a8610(IFollowerTarget* a_target)
{
    unk28 = a_target;
    a_target->Slot01(&kFollowerKey, &unk20);
}
