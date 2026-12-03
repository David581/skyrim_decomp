// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13108f0 Obj13108f0::Function13108f0
// CI hash: 0x13108f0 ?Function13108f0@Obj13108f0@@SA?AV1@PEAVOwner13108f0@@$$QEAVHolder13108f0@@@Z
#include "Obj13108f0.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj13108f0 Obj13108f0::Function13108f0(Owner13108f0* a_owner, Holder13108f0&& a_item)
{
    Obj13108f0 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder13108f0 item(std::move(a_item));
    Get13108f0().Add(std::move(item));
    return result;
}
