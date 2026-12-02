// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xab53d0 hkSimpleLocalFrame::Functionab53d0
// CI hash: 0xab53d0 ?Functionab53d0@hkSimpleLocalFrame@@QEAAXPEBUhkSimpleLocalFrameRows@@@Z
// Adapted bodies: none
#include "hkSimpleLocalFrame_ab53d0.h"

// Copies the 64-byte row block at a_src into this frame's rows member. No PDB facts,
// callees or vtable store identify another owner, so the file's class is kept.
void hkSimpleLocalFrame::Functionab53d0(const hkSimpleLocalFrameRows* a_src)
{
    rows = *a_src;
}
