// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x121ae10 MovementMessageFreezeDirection::Function121ae10
// CI hash: 0x121ae10 ?Function121ae10@MovementMessageFreezeDirection@@QEAAXPEAVMovementMessage@@@Z
// Adapted bodies: none
#include "MovementMessageFreezeDirection_121ae10.h"

// Forwards the 32-bit value stored at offset 0x10 to the message's virtual at slot 04.
// Owner kept as the file's class: the listing shows no other owner and no vtable store.
void MovementMessageFreezeDirection::Function121ae10(MovementMessage* a_msg)
{
    return a_msg->OnFreezeDirection(unk10);
}
