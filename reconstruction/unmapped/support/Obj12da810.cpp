// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12da810 Obj12da810::Function12da810
// CI hash: 0x12da810 ?Function12da810@Obj12da810@@SA?AV1@PEAVOwner12da810@@$$QEAVHolder12da810@@@Z
#include "Obj12da810.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj12da810 Obj12da810::Function12da810(Owner12da810* a_owner, Holder12da810&& a_item)
{
    Obj12da810 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder12da810 item(std::move(a_item));
    Get12da810().Add(std::move(item));
    return result;
}
