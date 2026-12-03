// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12dad90 Obj12dad90::Function12dad90
// CI hash: 0x12dad90 ?Function12dad90@Obj12dad90@@SA?AV1@PEAVOwner12dad90@@$$QEAVHolder12dad90@@@Z
#include "Obj12dad90.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj12dad90 Obj12dad90::Function12dad90(Owner12dad90* a_owner, Holder12dad90&& a_item)
{
    Obj12dad90 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder12dad90 item(std::move(a_item));
    Get12dad90().Add(std::move(item));
    return result;
}
