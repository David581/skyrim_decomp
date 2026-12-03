// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x131dd50 Function_131dd50::Function131dd50
// CI hash: 0x131dd50 ?Function131dd50@Function_131dd50@@SAPEAUObj_131dd50@@AEBV?$shared_ptr@X@std@@PEAPEAXPEAPEAUItem_131dd50@@_K3@Z
// Adapted bodies: none
#include "Function_131dd50.h"

// Allocates an object and initializes it from the arguments.
Obj_131dd50* Function_131dd50::Function131dd50(
    const std::shared_ptr<void>& a_sp,
    void** a_p2,
    Item_131dd50** a_p3,
    std::uint64_t a_p4,
    std::uint64_t a_p5)
{
    Obj_131dd50* obj = static_cast<Obj_131dd50*>(g_3356368(0x1B8));
    Item_131dd50* item = *a_p3;
    return obj->Init(a_sp, *a_p2, item ? &item->field08 : nullptr, a_p4, a_p5);
}
