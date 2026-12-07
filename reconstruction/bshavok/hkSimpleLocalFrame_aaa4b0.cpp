// Source exposure: mixed (CrashLogger-derived names and layout; community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and community declarations, as labelled.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaaa4b0 hkSimpleLocalFrame::Functionaaa4b0
// CI hash: 0xaaa4b0 ?Functionaaa4b0@hkSimpleLocalFrame@@SAPEAXXZ
// 0xab5400 hkSimpleLocalFrame::Functionab5400
// Adapted bodies: none
#include "hkSimpleLocalFrame_aaa4b0.h"

// Builds a local frame group, calls its leaf member with a zero argument, and returns the group's vtable pointer.
// Owner unverified: it is kept on hkSimpleLocalFrame from the task's guess, and nothing here ties it to that class.
void* hkSimpleLocalFrame::Functionaaa4b0()
{
    hkLocalFrameGroup frame;
    frame.leaf.Invoke(0);
    return *reinterpret_cast<void**>(&frame);
}

// Copies the translation row of this frame's transform to a_out.
void hkSimpleLocalFrame::Functionab5400(__m128* a_out) const
{
    *a_out = transform.translation;
}
