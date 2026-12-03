// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12dab80 Obj12dab80::Function12dab80
// CI hash: 0x12dab80 ?Function12dab80@Obj12dab80@@SA?AV1@PEAVOwner12dab80@@$$QEAVHolder12dab80@@@Z
#include "Obj12dab80.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj12dab80 Obj12dab80::Function12dab80(Owner12dab80* a_owner, Holder12dab80&& a_item)
{
    Obj12dab80 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder12dab80 item(std::move(a_item));
    Get12dab80().Add(std::move(item));
    return result;
}
