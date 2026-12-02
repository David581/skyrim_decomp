// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1f6c30 BGSHavokGeometryAttach::Function1f6c30
// CI hash: 0x1f6c30 ?Function1f6c30@BGSHavokGeometryAttach@@QEAAXXZ
// Adapted bodies: none
#include "BGSHavokGeometryAttach_1f6c30.h"

// Creates a temporary attach policy on the stack and passes its address to the
// registered handler through a function pointer. Kept as a non-static member: the
// object's stack slot follows the unused `this` home slot, which static would move.
void BGSHavokGeometryAttach::Function1f6c30()
{
    AttachPolicy policy;
    Function1f82e0Ptr(&policy);
}
