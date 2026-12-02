// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xaaa4b0 hkSimpleLocalFrame::Functionaaa4b0
// CI hash: 0xaaa4b0 ?Functionaaa4b0@hkSimpleLocalFrame@@SAPEAXXZ
// Adapted bodies: none
#include "hkSimpleLocalFrame_aaa4b0.h"

// Builds a local frame, calls its leaf member with a zero argument, and returns the frame's vtable pointer.
void* hkSimpleLocalFrame::Functionaaa4b0()
{
    hkSimpleLocalFrame frame;
    frame.leaf.Invoke(0);
    return *reinterpret_cast<void**>(&frame);
}
