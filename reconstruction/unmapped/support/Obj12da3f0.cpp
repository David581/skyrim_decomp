// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12da3f0 Obj12da3f0::Function12da3f0
// CI hash: 0x12da3f0 ?Function12da3f0@Obj12da3f0@@SA?AV1@PEAVOwner12da3f0@@$$QEAVHolder12da3f0@@@Z
// Adapted bodies: none.
#include "Obj12da3f0.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj12da3f0 Obj12da3f0::Function12da3f0(Owner12da3f0* a_owner, Holder12da3f0&& a_item)
{
    Obj12da3f0 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder12da3f0 item(std::move(a_item));
    Get12da3f0().Add(std::move(item));
    return result;
}
