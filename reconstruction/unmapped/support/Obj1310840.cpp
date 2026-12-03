// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1310840 Obj1310840::Function1310840
// CI hash: 0x1310840 ?Function1310840@Obj1310840@@SA?AV1@PEAVOwner1310840@@$$QEAVHolder1310840@@@Z
#include "Obj1310840.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj1310840 Obj1310840::Function1310840(Owner1310840* a_owner, Holder1310840&& a_item)
{
    Obj1310840 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder1310840 item(std::move(a_item));
    Get1310840().Add(std::move(item));
    return result;
}
