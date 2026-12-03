// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12daad0 Obj12daad0::Function12daad0
// CI hash: 0x12daad0 ?Function12daad0@Obj12daad0@@SA?AV1@PEAVOwner12daad0@@$$QEAVHolder12daad0@@@Z
#include "Obj12daad0.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj12daad0 Obj12daad0::Function12daad0(Owner12daad0* a_owner, Holder12daad0&& a_item)
{
    Obj12daad0 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder12daad0 item(std::move(a_item));
    Get12daad0().Add(std::move(item));
    return result;
}
