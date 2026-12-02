// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfe1380 BSPSysArrayEmitter::Functionfe1380
// CI hash: 0xfe1380 ?Functionfe1380@BSPSysArrayEmitter@@QEAAXXZ
// Adapted bodies: none
#include "BSPSysArrayEmitter_fe1380.h"

// Forwards the call to the sub-object at offset 0x80, whose address is the receiver of the callee.
// The owner is a guess: the listing does not show which class the sub-object belongs to, so the file's class is kept.
void BSPSysArrayEmitter::Functionfe1380()
{
    sub80.Functionfe1df0();
}
