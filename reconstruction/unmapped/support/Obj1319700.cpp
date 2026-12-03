// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1319700 Obj1319700::Function1319700
// CI hash: 0x1319700 ?Function1319700@Obj1319700@@SA?AV1@PEAVOwner1319700@@$$QEAVHolder1319700@@@Z
#include "Obj1319700.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj1319700 Obj1319700::Function1319700(Owner1319700* a_owner, Holder1319700&& a_item)
{
    Obj1319700 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder1319700 item(std::move(a_item));
    Get1319700().Add(std::move(item));
    return result;
}
