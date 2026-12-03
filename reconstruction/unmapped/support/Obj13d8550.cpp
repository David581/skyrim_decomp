// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13d8550 Obj13d8550::Function13d8550
// CI hash: 0x13d8550 ?Function13d8550@Obj13d8550@@SA?AV1@PEAVOwner13d8550@@$$QEAVHolder13d8550@@@Z
#include "Obj13d8550.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj13d8550 Obj13d8550::Function13d8550(Owner13d8550* a_owner, Holder13d8550&& a_item)
{
    Obj13d8550 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder13d8550 item(std::move(a_item));
    Get13d8550().Add(std::move(item));
    return result;
}
