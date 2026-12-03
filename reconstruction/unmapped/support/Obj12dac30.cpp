// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12dac30 Obj12dac30::Function12dac30
// CI hash: 0x12dac30 ?Function12dac30@Obj12dac30@@SA?AV1@PEAVOwner12dac30@@$$QEAVHolder12dac30@@@Z
#include "Obj12dac30.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj12dac30 Obj12dac30::Function12dac30(Owner12dac30* a_owner, Holder12dac30&& a_item)
{
    Obj12dac30 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder12dac30 item(std::move(a_item));
    Get12dac30().Add(std::move(item));
    return result;
}
