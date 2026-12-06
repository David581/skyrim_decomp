// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12da3f0 (reconstruction/unmapped/support/Obj12da3f0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x12db3c0 Obj12db3c0::Function12db3c0
// CI hash: 0x12db3c0 ?Function12db3c0@Obj12db3c0@@SA?AV1@PEAVOwner12db3c0@@$$QEAVHolder12db3c0@@@Z
// Adapted bodies: none.
#include "Obj12db3c0.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj12db3c0 Obj12db3c0::Function12db3c0(Owner12db3c0* a_owner, Holder12db3c0&& a_item)
{
    Obj12db3c0 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder12db3c0 item(std::move(a_item));
    Get12da3f0().Add(std::move(item));
    return result;
}
