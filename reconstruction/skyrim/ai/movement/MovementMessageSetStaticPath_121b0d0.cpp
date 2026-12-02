// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x121b0d0 MovementMessageSetStaticPath::Function121b0d0
// CI hash: 0x121b0d0 ?Function121b0d0@MovementMessageSetStaticPath@@QEAAXPEAVMovementVirtualTarget@@@Z
// Adapted bodies: none
#include "MovementMessageSetStaticPath_121b0d0.h"

// Owner kept as the file's class: the pinned listing gives no evidence for another owner.
// Passes the flag byte at offset 10 to slot 10 of the target and tail-jumps to it.
void MovementMessageSetStaticPath::Function121b0d0(MovementVirtualTarget* a_target)
{
    return a_target->Slot10(flag10);
}
