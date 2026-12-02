// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x122f650 MovementPathManagerAgentAvoidBox::Function122f650
// CI hash: 0x122f650 ?Function122f650@MovementPathManagerAgentAvoidBox@@QEAAXXZ
// Adapted bodies: none
#include "MovementPathManagerAgentAvoidBox_122f650.h"

// Tail-calls virtual slot 0x30 of the subobject at offset 0x18. The owner is not confirmed:
// the listing shows only this adjustment and a tail jump, so the file's class is kept.
void MovementPathManagerAgentAvoidBox::Function122f650()
{
    return sub.VirtualSlot06();
}
