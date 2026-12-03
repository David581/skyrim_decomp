// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12da600 Obj12da600::Function12da600
// CI hash: 0x12da600 ?Function12da600@Obj12da600@@SA?AV1@PEAVOwner12da600@@$$QEAVHolder12da600@@@Z
#include "Obj12da600.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj12da600 Obj12da600::Function12da600(Owner12da600* a_owner, Holder12da600&& a_item)
{
    Obj12da600 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder12da600 item(std::move(a_item));
    Get12da600().Add(std::move(item));
    return result;
}
