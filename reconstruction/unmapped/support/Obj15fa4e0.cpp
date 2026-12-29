// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15fa4e0 Obj15fa4e0::Obj15fa4e0
// CI hash: 0x15fa4e0 ??0Obj15fa4e0@@QEAA@AEBUUiRect15fa4e0@@PEAXIII@Z
// Adapted bodies: none.
#include "Obj15fa4e0.h"

// Keeps the arguments and clears the first member.
Obj15fa4e0::Obj15fa4e0(const UiRect15fa4e0& a_rect, void* a_owner, std::uint32_t a_unk0C, std::uint32_t a_unk08, std::uint32_t a_unk10) :
    unk00(0)
{
    unk08 = a_unk08;
    unk10 = a_unk10;
    owner = a_owner;
    unk0C = a_unk0C;
    rect.Set(a_rect.left, a_rect.top, a_rect.right, a_rect.bottom);
}
