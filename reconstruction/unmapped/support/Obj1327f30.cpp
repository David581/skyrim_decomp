// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12da3f0 (reconstruction/unmapped/support/Obj12da3f0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x1327f30 Obj1327f30::Function1327f30
// CI hash: 0x1327f30 ?Function1327f30@Obj1327f30@@SA?AV1@PEAVOwner1327f30@@$$QEAVHolder1327f30@@@Z
// Adapted bodies: none.
#include "Obj1327f30.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj1327f30 Obj1327f30::Function1327f30(Owner1327f30* a_owner, Holder1327f30&& a_item)
{
    Obj1327f30 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder1327f30 item(std::move(a_item));
    Get12da3f0().Add(std::move(item));
    return result;
}
