// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13256e0 Obj13256e0::Function13256e0
// CI hash: 0x13256e0 ?Function13256e0@Obj13256e0@@SA?AV1@PEAVOwner13256e0@@$$QEAVHolder13256e0@@@Z
#include "Obj13256e0.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj13256e0 Obj13256e0::Function13256e0(Owner13256e0* a_owner, Holder13256e0&& a_item)
{
    Obj13256e0 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder13256e0 item(std::move(a_item));
    Get13256e0().Add(std::move(item));
    return result;
}
