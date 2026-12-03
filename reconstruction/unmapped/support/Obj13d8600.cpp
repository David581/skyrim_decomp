// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13d8600 Obj13d8600::Function13d8600
// CI hash: 0x13d8600 ?Function13d8600@Obj13d8600@@SA?AV1@PEAVOwner13d8600@@$$QEAVHolder13d8600@@@Z
#include "Obj13d8600.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj13d8600 Obj13d8600::Function13d8600(Owner13d8600* a_owner, Holder13d8600&& a_item)
{
    Obj13d8600 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder13d8600 item(std::move(a_item));
    Get13d8600().Add(std::move(item));
    return result;
}
