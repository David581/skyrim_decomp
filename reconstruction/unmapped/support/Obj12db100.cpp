// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12db100 Obj12db100::Function12db100
// CI hash: 0x12db100 ?Function12db100@Obj12db100@@SA?AV1@PEAVOwner12db100@@$$QEAVHolder12db100@@@Z
#include "Obj12db100.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj12db100 Obj12db100::Function12db100(Owner12db100* a_owner, Holder12db100&& a_item)
{
    Obj12db100 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder12db100 item(std::move(a_item));
    Get12db100().Add(std::move(item));
    return result;
}
