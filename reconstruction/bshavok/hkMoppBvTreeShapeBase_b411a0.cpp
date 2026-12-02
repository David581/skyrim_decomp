// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb411a0 hkMoppBvTreeShapeBase::Functionb411a0
// CI hash: 0xb411a0 ?Functionb411a0@hkMoppBvTreeShapeBase@@QEAAXPEBX0MPEAX@Z
// Adapted bodies: none
#include "hkMoppBvTreeShapeBase_b411a0.h"

// Runs a stack-allocated MOPP query helper using this shape's code pointer and forwarded arguments.
void hkMoppBvTreeShapeBase::Functionb411a0(
    const void* a_arg1,
    const void* a_arg2,
    float       a_arg3,
    void*       a_arg4)
{
    MoppQueryMachine machine;
    machine.Query(code, a_arg1, a_arg2, a_arg3, a_arg4);
}
