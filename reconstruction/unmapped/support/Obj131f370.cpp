// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x131f370 Obj131f370::Function131f370
// CI hash: 0x131f370 ?Function131f370@Obj131f370@@SA?AV1@PEAVOwner131f370@@$$QEAVHolder131f370@@@Z
#include "Obj131f370.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj131f370 Obj131f370::Function131f370(Owner131f370* a_owner, Holder131f370&& a_item)
{
    Obj131f370 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder131f370 item(std::move(a_item));
    Get131f370().Add(std::move(item));
    return result;
}
