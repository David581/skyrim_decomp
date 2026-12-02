// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xab53a0 hkSimpleLocalFrame::Functionab53a0
// CI hash: 0xab53a0 ?Functionab53a0@hkSimpleLocalFrame@@QEBAXPEAUhkSimpleLocalFrameRows@@@Z
// Adapted bodies: none
#include "hkSimpleLocalFrame_ab53a0.h"

// Copies the 64-byte block at 10 of this frame into a_dst as four aligned 16-byte rows.
// The owner is kept as hkSimpleLocalFrame: nothing in the listing shows another class.
void hkSimpleLocalFrame::Functionab53a0(hkSimpleLocalFrameRows* a_dst) const
{
    *a_dst = block10;
}
