// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13197b0 Obj13197b0::Function13197b0
// CI hash: 0x13197b0 ?Function13197b0@Obj13197b0@@SA?AV1@PEAVOwner13197b0@@$$QEAVHolder13197b0@@@Z
#include "Obj13197b0.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj13197b0 Obj13197b0::Function13197b0(Owner13197b0* a_owner, Holder13197b0&& a_item)
{
    Obj13197b0 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder13197b0 item(std::move(a_item));
    Get13197b0().Add(std::move(item));
    return result;
}
