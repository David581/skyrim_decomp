// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of matched 0x131dd50 (unmapped/support/Function_131dd50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x131ec60 Function_131ec60::Function131ec60
// CI hash: 0x131ec60 ?Function131ec60@Function_131ec60@@SAPEAUObj_131ec60@@AEBV?$shared_ptr@X@std@@PEAPEAXPEAPEAUItem_131ec60@@_K3@Z
// Adapted bodies: none
#include "Function_131ec60.h"

// Allocates an object and initializes it from the arguments.
Obj_131ec60* Function_131ec60::Function131ec60(
    const std::shared_ptr<void>& a_sp,
    void** a_p2,
    Item_131ec60** a_p3,
    std::uint64_t a_p4,
    std::uint64_t a_p5)
{
    Obj_131ec60* obj = static_cast<Obj_131ec60*>(g_3356368(0x1B8));
    Item_131ec60* item = *a_p3;
    return obj->Init(a_sp, *a_p2, item ? &item->field08 : nullptr, a_p4, a_p5);
}
