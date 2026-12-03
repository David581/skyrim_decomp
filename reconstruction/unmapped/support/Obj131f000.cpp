// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x131f000 Obj131f000::Function131f000
// CI hash: 0x131f000 ?Function131f000@Obj131f000@@SA?AV1@PEAVOwner131f000@@$$QEAVHolder131f000@@@Z
#include "Obj131f000.h"

#include <utility>

// Builds an object for the owner, ties the item to both, and hands the item to the registry.
Obj131f000 Obj131f000::Function131f000(Owner131f000* a_owner, Holder131f000&& a_item)
{
    Obj131f000 result(a_owner);
    a_item.data->owner = a_owner;
    const std::uint64_t link = result.unk08;
    a_item.data->link = link;
    Holder131f000 item(std::move(a_item));
    Get131f000().Add(std::move(item));
    return result;
}
