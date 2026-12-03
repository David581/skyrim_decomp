// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x131f790 Obj131f790::Function131f790
// CI hash: 0x131f790 ?Function131f790@Obj131f790@@SA?AV1@PEAVOwner131f790@@$$QEAVHolder131f790@@@Z
#include "Obj131f790.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj131f790 Obj131f790::Function131f790(Owner131f790* a_owner, Holder131f790&& a_item)
{
    Obj131f790 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder131f790 item(std::move(a_item));
    Get131f790().Add(std::move(item));
    return result;
}
