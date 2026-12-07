// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12da3f0 (reconstruction/unmapped/support/Obj12da3f0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x131f840 Obj131f840::Function131f840
// CI hash: 0x131f840 ?Function131f840@Obj131f840@@SA?AV1@PEAVOwner131f840@@$$QEAVHolder131f840@@@Z
// Adapted bodies: none.
#include "Obj131f840.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj131f840 Obj131f840::Function131f840(Owner131f840* a_owner, Holder131f840&& a_item)
{
    Obj131f840 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder131f840 item(std::move(a_item));
    Get12da3f0().Add(std::move(item));
    return result;
}
