// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12dae40 Obj12dae40::Function12dae40
// CI hash: 0x12dae40 ?Function12dae40@Obj12dae40@@SA?AV1@PEAVOwner12dae40@@$$QEAVHolder12dae40@@@Z
#include "Obj12dae40.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj12dae40 Obj12dae40::Function12dae40(Owner12dae40* a_owner, Holder12dae40&& a_item)
{
    Obj12dae40 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder12dae40 item(std::move(a_item));
    Get12dae40().Add(std::move(item));
    return result;
}
