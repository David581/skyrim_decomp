// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12da3f0 (reconstruction/unmapped/support/Obj12da3f0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x1325840 Obj1325840::Function1325840
// CI hash: 0x1325840 ?Function1325840@Obj1325840@@SA?AV1@PEAVOwner1325840@@$$QEAVHolder1325840@@@Z
// Adapted bodies: none.
#include "Obj1325840.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj1325840 Obj1325840::Function1325840(Owner1325840* a_owner, Holder1325840&& a_item)
{
    Obj1325840 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder1325840 item(std::move(a_item));
    Get12da3f0().Add(std::move(item));
    return result;
}
