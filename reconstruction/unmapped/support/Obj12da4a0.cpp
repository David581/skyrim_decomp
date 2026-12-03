// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12da4a0 Obj12da4a0::Function12da4a0
// CI hash: 0x12da4a0 ?Function12da4a0@Obj12da4a0@@SA?AV1@PEAVOwner12da4a0@@$$QEAVHolder12da4a0@@@Z
#include "Obj12da4a0.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj12da4a0 Obj12da4a0::Function12da4a0(Owner12da4a0* a_owner, Holder12da4a0&& a_item)
{
    Obj12da4a0 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder12da4a0 item(std::move(a_item));
    Get12da4a0().Add(std::move(item));
    return result;
}
