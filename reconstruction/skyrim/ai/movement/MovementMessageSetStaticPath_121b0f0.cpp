// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x121b0f0 MovementMessageSetStaticPath::Function121b0f0
// CI hash: 0x121b0f0 ?Function121b0f0@MovementMessageSetStaticPath@@QEAAXPEAVMovementStaticPathSink@@@Z
// Adapted bodies: none
#include "MovementMessageSetStaticPath_121b0f0.h"

// Owner kept as the file's class: the pinned listing gives no evidence for another owner.
// Passes the address of this object's field at 0x10 to slot 10 of the target and tail-jumps to it.
void MovementMessageSetStaticPath::Function121b0f0(MovementStaticPathSink* a_target)
{
    return a_target->Slot10(&unk10);
}
