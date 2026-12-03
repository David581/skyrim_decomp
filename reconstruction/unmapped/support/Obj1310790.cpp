// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1310790 Obj1310790::Function1310790
// CI hash: 0x1310790 ?Function1310790@Obj1310790@@SA?AV1@PEAVOwner1310790@@$$QEAVHolder1310790@@@Z
#include "Obj1310790.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj1310790 Obj1310790::Function1310790(Owner1310790* a_owner, Holder1310790&& a_item)
{
    Obj1310790 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder1310790 item(std::move(a_item));
    Get1310790().Add(std::move(item));
    return result;
}
