// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x131f630 Obj131f630::Function131f630
// CI hash: 0x131f630 ?Function131f630@Obj131f630@@SA?AV1@PEAVOwner131f630@@$$QEAVHolder131f630@@@Z
#include "Obj131f630.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj131f630 Obj131f630::Function131f630(Owner131f630* a_owner, Holder131f630&& a_item)
{
    Obj131f630 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder131f630 item(std::move(a_item));
    Get131f630().Add(std::move(item));
    return result;
}
