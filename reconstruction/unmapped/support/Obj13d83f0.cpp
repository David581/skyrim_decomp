// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13d83f0 Obj13d83f0::Function13d83f0
// CI hash: 0x13d83f0 ?Function13d83f0@Obj13d83f0@@SA?AV1@PEAVOwner13d83f0@@$$QEAVHolder13d83f0@@@Z
#include "Obj13d83f0.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj13d83f0 Obj13d83f0::Function13d83f0(Owner13d83f0* a_owner, Holder13d83f0&& a_item)
{
    Obj13d83f0 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder13d83f0 item(std::move(a_item));
    Get13d83f0().Add(std::move(item));
    return result;
}
