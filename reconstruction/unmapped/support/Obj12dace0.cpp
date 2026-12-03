// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12dace0 Obj12dace0::Function12dace0
// CI hash: 0x12dace0 ?Function12dace0@Obj12dace0@@SA?AV1@PEAVOwner12dace0@@$$QEAVHolder12dace0@@@Z
#include "Obj12dace0.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj12dace0 Obj12dace0::Function12dace0(Owner12dace0* a_owner, Holder12dace0&& a_item)
{
    Obj12dace0 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder12dace0 item(std::move(a_item));
    Get12dace0().Add(std::move(item));
    return result;
}
