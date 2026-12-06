// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd33680 GFxCharacter::Functiond33680
// Adapted bodies: none
#include "GFxCharacter_d33680.h"

GRectF GFxCharacter::Functiond33680(BoundsMapperd33680* mapper, bool flag)
{
    return mapper->Map(GetBounds(g_identityMatrix20cce50), flag);
}
