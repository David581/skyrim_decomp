// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15e7100 UiElement_15e7100::GetLocalRect
// CI hash: 0x15e7100 ?GetLocalRect@UiElement_15e7100@@QEBA?AUUiRect15e7100@@XZ
// Adapted bodies: none.
#include "UiElement_15e7100.h"

// Moves the edges back by the place of the element.
UiRect15e7100 UiElement_15e7100::GetLocalRect() const
{
    UiRect15e7100 local(rect.left, rect.top, rect.right, rect.bottom);
    local.Move(-rect.left, -rect.top);
    return local;
}
