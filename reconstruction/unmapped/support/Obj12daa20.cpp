// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12daa20 Obj12daa20::Function12daa20
// CI hash: 0x12daa20 ?Function12daa20@Obj12daa20@@SA?AV1@PEAVOwner12daa20@@$$QEAVHolder12daa20@@@Z
#include "Obj12daa20.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj12daa20 Obj12daa20::Function12daa20(Owner12daa20* a_owner, Holder12daa20&& a_item)
{
    Obj12daa20 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder12daa20 item(std::move(a_item));
    Get12daa20().Add(std::move(item));
    return result;
}
