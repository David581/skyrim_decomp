// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12da760 Obj12da760::Function12da760
// CI hash: 0x12da760 ?Function12da760@Obj12da760@@SA?AV1@PEAVOwner12da760@@$$QEAVHolder12da760@@@Z
#include "Obj12da760.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj12da760 Obj12da760::Function12da760(Owner12da760* a_owner, Holder12da760&& a_item)
{
    Obj12da760 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder12da760 item(std::move(a_item));
    Get12da760().Add(std::move(item));
    return result;
}
