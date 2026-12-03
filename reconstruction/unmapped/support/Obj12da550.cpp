// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12da550 Obj12da550::Function12da550
// CI hash: 0x12da550 ?Function12da550@Obj12da550@@SA?AV1@PEAVOwner12da550@@$$QEAVHolder12da550@@@Z
#include "Obj12da550.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj12da550 Obj12da550::Function12da550(Owner12da550* a_owner, Holder12da550&& a_item)
{
    Obj12da550 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder12da550 item(std::move(a_item));
    Get12da550().Add(std::move(item));
    return result;
}
